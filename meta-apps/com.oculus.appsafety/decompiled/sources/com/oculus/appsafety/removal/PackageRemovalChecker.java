package com.oculus.appsafety.removal;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.PackageParser;
import android.text.TextUtils;
import android.util.Base64;
import com.google.gson.FieldNamingPolicy;
import com.google.gson.GsonBuilder;
import com.google.gson.JsonElement;
import com.google.gson.JsonObject;
import com.google.gson.JsonParser;
import com.google.gson.JsonPrimitive;
import com.oculus.appsafety.common.GraphQLQueryAppSafetyClient;
import com.oculus.appsafety.common.Logger;
import com.oculus.os.PackageMetadata;
import java.io.File;
import java.io.IOException;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.Objects;
import java.util.Optional;
import java.util.function.Function;
import java.util.stream.Collectors;
import oculus.internal.functional.Pair;
import oculus.internal.pkgtelemetry.PackageMetadataCollector;

/* loaded from: classes.dex */
public class PackageRemovalChecker {
    private static final String PREFIX = "PackageRemovalChecker";
    private static final String TAG = "RemoteRemoval";
    private final Context context;
    private final PackageInfoAndMetadataQueryFunction packageInfoAndMetadataQueryFn;
    private final GraphQLQueryAppSafetyClient query;

    public enum CheckResultType {
        CHECK_FAILED,
        NOT_FOUND,
        FOUND_NO_MATCH,
        FOUND_MATCH
    }

    @FunctionalInterface
    public interface PackageInfoAndMetadataQueryFunction {
        Pair<PackageInfo, PackageMetadata> apply(String str) throws PackageManager.NameNotFoundException, PackageParser.PackageParserException;
    }

    enum AppMetadataMatchResult {
        SUCCEEDED_MATCHED(0),
        SUCCEEDED_NOT_MATCHED(1),
        FAILED_NOT_ENABLED(-1),
        FAILED(-2);

        private int value;

        AppMetadataMatchResult(int i) {
            this.value = i;
        }

        public int id() {
            return this.value;
        }

        public boolean isSuccess() {
            return this.value >= SUCCEEDED_MATCHED.id();
        }

        public static AppMetadataMatchResult fromId(int i) {
            for (AppMetadataMatchResult appMetadataMatchResult : values()) {
                if (appMetadataMatchResult.value == i) {
                    return appMetadataMatchResult;
                }
            }
            return FAILED;
        }
    }

    public static class CheckResult {
        public final CheckResultType checkResultType;
        public final String failedReason;

        public CheckResult(CheckResultType checkResultType, String str) {
            this.checkResultType = checkResultType;
            this.failedReason = str;
        }
    }

    static class PackageSignatureMatchInfo {
        final String digest;
        final int scheme;
        final String signerFingerprint;

        PackageSignatureMatchInfo(int i, String str, String str2) {
            this.scheme = i;
            this.signerFingerprint = str;
            this.digest = str2;
        }

        public boolean equals(Object obj) {
            if (obj == this) {
                return true;
            }
            if (!(obj instanceof PackageSignatureMatchInfo)) {
                return false;
            }
            PackageSignatureMatchInfo packageSignatureMatchInfo = (PackageSignatureMatchInfo) obj;
            return this.scheme == packageSignatureMatchInfo.scheme && TextUtils.equals(this.signerFingerprint, packageSignatureMatchInfo.signerFingerprint) && TextUtils.equals(this.digest, packageSignatureMatchInfo.digest);
        }

        public int hashCode() {
            return Objects.hash(Integer.valueOf(this.scheme), this.signerFingerprint, this.digest);
        }
    }

    static class PackageMatchInfo {
        final String packageName;
        final List<PackageSignatureMatchInfo> signatures;
        final Integer versionCode;

        PackageMatchInfo(String str, Integer num, List<PackageSignatureMatchInfo> list) {
            this.packageName = str;
            this.versionCode = num;
            this.signatures = Collections.unmodifiableList(list);
        }

        static class Builder {
            final String packageName;
            List<PackageSignatureMatchInfo> signatures;
            Integer versionCode;

            public Builder(String str) {
                this.packageName = str;
            }

            Builder setVersionCode(int i) {
                this.versionCode = Integer.valueOf(i);
                return this;
            }

            Builder setSignatures(List<PackageSignatureMatchInfo> list) {
                this.signatures = list;
                return this;
            }

            PackageMatchInfo build() {
                return new PackageMatchInfo(this.packageName, this.versionCode, this.signatures);
            }
        }

        public boolean equals(Object obj) {
            if (obj == this) {
                return true;
            }
            if (!(obj instanceof PackageMatchInfo)) {
                return false;
            }
            PackageMatchInfo packageMatchInfo = (PackageMatchInfo) obj;
            return TextUtils.equals(this.packageName, packageMatchInfo.packageName) && this.versionCode == packageMatchInfo.versionCode && Objects.equals(this.signatures, packageMatchInfo.signatures);
        }

        public int hashCode() {
            return Objects.hash(this.packageName, this.versionCode, this.signatures);
        }

        public String toJson() {
            GsonBuilder gsonBuilder = new GsonBuilder();
            gsonBuilder.serializeNulls();
            gsonBuilder.setFieldNamingPolicy(FieldNamingPolicy.LOWER_CASE_WITH_UNDERSCORES);
            return gsonBuilder.create().toJson(this);
        }
    }

    public PackageRemovalChecker(Context context, GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient) {
        this(context, graphQLQueryAppSafetyClient, null);
    }

    public PackageRemovalChecker(Context context, GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient, PackageInfoAndMetadataQueryFunction packageInfoAndMetadataQueryFunction) {
        this.context = context;
        this.query = graphQLQueryAppSafetyClient;
        this.packageInfoAndMetadataQueryFn = packageInfoAndMetadataQueryFunction == null ? new PackageInfoAndMetadataQueryFunction() { // from class: com.oculus.appsafety.removal.-$$Lambda$PackageRemovalChecker$igVB5khdCLS0PjquSXrSdAxVP7A
            @Override // com.oculus.appsafety.removal.PackageRemovalChecker.PackageInfoAndMetadataQueryFunction
            public final Pair apply(String str) {
                return PackageRemovalChecker.this.lambda$new$0$PackageRemovalChecker(str);
            }
        } : packageInfoAndMetadataQueryFunction;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: queryPackageMetadata, reason: merged with bridge method [inline-methods] */
    public Pair<PackageInfo, PackageMetadata> lambda$new$0$PackageRemovalChecker(String str) throws PackageManager.NameNotFoundException, PackageParser.PackageParserException {
        PackageInfo packageInfo = this.context.getPackageManager().getPackageInfo(str, 0);
        return new Pair<>(packageInfo, PackageMetadataCollector.createFromPackage(new File(packageInfo.applicationInfo.sourceDir), null, PackageMetadataCollector.INCLUDE_SIGNATURES));
    }

    private PackageMatchInfo fetchInstalledPackageInfo(String str) throws PackageManager.NameNotFoundException, PackageParser.PackageParserException {
        PackageMetadata.Signature[] signatureArr;
        Pair<PackageInfo, PackageMetadata> apply = this.packageInfoAndMetadataQueryFn.apply(str);
        PackageInfo packageInfo = (PackageInfo) apply.left();
        PackageMetadata packageMetadata = (PackageMetadata) apply.right();
        PackageMatchInfo.Builder builder = new PackageMatchInfo.Builder(str);
        builder.setVersionCode(packageInfo.applicationInfo.versionCode);
        if (packageMetadata != null && (signatureArr = packageMetadata.signatures) != null) {
            builder.setSignatures((List) Arrays.stream(signatureArr).map(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$PackageRemovalChecker$FkjtIVYRHKw9cZtegfXaY4dp1Lk
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return PackageRemovalChecker.lambda$fetchInstalledPackageInfo$1((PackageMetadata.Signature) obj);
                }
            }).collect(Collectors.toList()));
        }
        return builder.build();
    }

    static /* synthetic */ PackageSignatureMatchInfo lambda$fetchInstalledPackageInfo$1(PackageMetadata.Signature signature) {
        int i = signature.scheme.value;
        byte[] bArr = signature.fingerprint;
        String encodeToString = bArr != null ? Base64.encodeToString(bArr, 2) : null;
        byte[] bArr2 = signature.digest;
        return new PackageSignatureMatchInfo(i, encodeToString, bArr2 != null ? Base64.encodeToString(bArr2, 2) : null);
    }

    public CheckResult checkPackageForRemoval(PackageRemovalSpecification packageRemovalSpecification) {
        try {
            PackageMatchInfo fetchInstalledPackageInfo = fetchInstalledPackageInfo(packageRemovalSpecification.packageName);
            if (Logger.DEBUG_INTERNAL) {
                Logger.d("RemoteRemoval", PREFIX, String.format("Found the package to be removed:\n  spec id: %s\n  metadata: %s", packageRemovalSpecification.removalSpecIdentifier, fetchInstalledPackageInfo.toJson()));
            }
            try {
                try {
                    String fetchAndUpdateRemoteRemovalAppMetadata = this.query.fetchAndUpdateRemoteRemovalAppMetadata(Long.parseLong(packageRemovalSpecification.removalSpecIdentifier), fetchInstalledPackageInfo);
                    if (Logger.DEBUG_INTERNAL) {
                        Logger.d("RemoteRemoval", PREFIX, String.format("GraphQL action remote_removal_app_metadata_update returns: %s", fetchAndUpdateRemoteRemovalAppMetadata));
                    }
                    JsonPrimitive jsonPrimitive = (JsonPrimitive) Optional.ofNullable(new JsonParser().parse(fetchAndUpdateRemoteRemovalAppMetadata)).map(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$PackageRemovalChecker$JhUr6eMDO0Qd2R9k27z1tPPFfSU
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            JsonObject asJsonObject;
                            asJsonObject = ((JsonElement) obj).getAsJsonObject();
                            return asJsonObject;
                        }
                    }).map(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$PackageRemovalChecker$9VwENFLyf8_JQ5RHgZ_wIgeaq4c
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            JsonObject asJsonObject;
                            asJsonObject = ((JsonObject) obj).getAsJsonObject("data");
                            return asJsonObject;
                        }
                    }).map(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$PackageRemovalChecker$FOsBrioO2Y-rhurLHU-S-Y5VP3g
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            JsonObject asJsonObject;
                            asJsonObject = ((JsonObject) obj).getAsJsonObject("remote_removal_app_metadata_update");
                            return asJsonObject;
                        }
                    }).map(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$PackageRemovalChecker$fPW3ZvfCedat5wTKURFp72XSANo
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            JsonPrimitive asJsonPrimitive;
                            asJsonPrimitive = ((JsonObject) obj).getAsJsonPrimitive("match_result_code");
                            return asJsonPrimitive;
                        }
                    }).orElse(null);
                    if (jsonPrimitive == null) {
                        if (Logger.DEBUG_INTERNAL) {
                            Logger.e("RemoteRemoval", PREFIX, String.format("Failed to parse the response from remote_removal_app_metadata_update for spec %s: \n%s", packageRemovalSpecification.removalSpecIdentifier, fetchAndUpdateRemoteRemovalAppMetadata));
                        }
                        return new CheckResult(CheckResultType.CHECK_FAILED, String.format("Failed to parse the response from remote_removal_app_metadata_update for spec %s", packageRemovalSpecification.removalSpecIdentifier));
                    }
                    try {
                        int i = AnonymousClass1.$SwitchMap$com$oculus$appsafety$removal$PackageRemovalChecker$AppMetadataMatchResult[AppMetadataMatchResult.fromId(jsonPrimitive.getAsInt()).ordinal()];
                        if (i == 1) {
                            return new CheckResult(CheckResultType.FOUND_MATCH, null);
                        }
                        if (i == 2) {
                            return new CheckResult(CheckResultType.FOUND_NO_MATCH, null);
                        }
                        if (i == 3) {
                            return new CheckResult(CheckResultType.CHECK_FAILED, "remote_removal_app_metadata_update not enabled");
                        }
                        return new CheckResult(CheckResultType.CHECK_FAILED, "remote_removal_app_metadata_update failed");
                    } catch (ClassCastException e) {
                        if (Logger.DEBUG_INTERNAL) {
                            Logger.d("RemoteRemoval", PREFIX, String.format("Failed to parse result code from remote_removal_app_metadata_update for spec %s", packageRemovalSpecification.removalSpecIdentifier), e);
                        }
                        AppMetadataMatchResult appMetadataMatchResult = AppMetadataMatchResult.FAILED;
                        return new CheckResult(CheckResultType.CHECK_FAILED, e.getMessage());
                    }
                } catch (IOException e2) {
                    if (Logger.DEBUG_INTERNAL) {
                        Logger.d("RemoteRemoval", PREFIX, String.format("Query and update app removal metadata for %s failed", packageRemovalSpecification.packageName), e2);
                    }
                    return new CheckResult(CheckResultType.CHECK_FAILED, e2.getMessage());
                }
            } catch (NumberFormatException e3) {
                if (Logger.DEBUG_INTERNAL) {
                    Logger.d("RemoteRemoval", PREFIX, String.format("Specification id is not valid: %s", packageRemovalSpecification.removalSpecIdentifier), e3);
                }
                return new CheckResult(CheckResultType.CHECK_FAILED, e3.getMessage());
            }
        } catch (PackageManager.NameNotFoundException e4) {
            if (Logger.DEBUG_INTERNAL) {
                Logger.d("RemoteRemoval", PREFIX, "Package " + packageRemovalSpecification.packageName + " is not found.");
            }
            return new CheckResult(CheckResultType.NOT_FOUND, e4.getMessage());
        } catch (Exception e5) {
            if (Logger.DEBUG_INTERNAL) {
                Logger.d("RemoteRemoval", PREFIX, String.format("Getting package metadata for %s failed", packageRemovalSpecification.packageName), e5);
            }
            return new CheckResult(CheckResultType.CHECK_FAILED, e5.getMessage());
        }
    }

    /* renamed from: com.oculus.appsafety.removal.PackageRemovalChecker$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$appsafety$removal$PackageRemovalChecker$AppMetadataMatchResult = new int[AppMetadataMatchResult.values().length];

        static {
            try {
                $SwitchMap$com$oculus$appsafety$removal$PackageRemovalChecker$AppMetadataMatchResult[AppMetadataMatchResult.SUCCEEDED_MATCHED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$appsafety$removal$PackageRemovalChecker$AppMetadataMatchResult[AppMetadataMatchResult.SUCCEEDED_NOT_MATCHED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$appsafety$removal$PackageRemovalChecker$AppMetadataMatchResult[AppMetadataMatchResult.FAILED_NOT_ENABLED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$appsafety$removal$PackageRemovalChecker$AppMetadataMatchResult[AppMetadataMatchResult.FAILED.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }
}
