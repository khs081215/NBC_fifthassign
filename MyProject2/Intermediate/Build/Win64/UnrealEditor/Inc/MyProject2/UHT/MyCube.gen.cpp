// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MyProject2/MyCube.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMyCube() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
MYPROJECT2_API UClass* Z_Construct_UClass_AMyCube();
MYPROJECT2_API UClass* Z_Construct_UClass_AMyCube_NoRegister();
UPackage* Z_Construct_UPackage__Script_MyProject2();
// End Cross Module References

// Begin Class AMyCube
void AMyCube::StaticRegisterNativesAMyCube()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AMyCube);
UClass* Z_Construct_UClass_AMyCube_NoRegister()
{
	return AMyCube::StaticClass();
}
struct Z_Construct_UClass_AMyCube_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "MyCube.h" },
		{ "ModuleRelativePath", "MyCube.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMyCube>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AMyCube_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MyProject2,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMyCube_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AMyCube_Statics::ClassParams = {
	&AMyCube::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AMyCube_Statics::Class_MetaDataParams), Z_Construct_UClass_AMyCube_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AMyCube()
{
	if (!Z_Registration_Info_UClass_AMyCube.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AMyCube.OuterSingleton, Z_Construct_UClass_AMyCube_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AMyCube.OuterSingleton;
}
template<> MYPROJECT2_API UClass* StaticClass<AMyCube>()
{
	return AMyCube::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AMyCube);
AMyCube::~AMyCube() {}
// End Class AMyCube

// Begin Registration
struct Z_CompiledInDeferFile_FID_UE5Assign_MyProject2_Source_MyProject2_MyCube_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AMyCube, AMyCube::StaticClass, TEXT("AMyCube"), &Z_Registration_Info_UClass_AMyCube, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AMyCube), 2964715373U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_UE5Assign_MyProject2_Source_MyProject2_MyCube_h_931085491(TEXT("/Script/MyProject2"),
	Z_CompiledInDeferFile_FID_UE5Assign_MyProject2_Source_MyProject2_MyCube_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_UE5Assign_MyProject2_Source_MyProject2_MyCube_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
