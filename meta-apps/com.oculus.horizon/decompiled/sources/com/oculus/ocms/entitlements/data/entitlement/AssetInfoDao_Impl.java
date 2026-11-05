package com.oculus.ocms.entitlements.data.entitlement;

import com.oculus.graphql.oculus.enums.GraphQLOCAssetFileType;
import kotlin.AnonymousClass253;
import kotlin.AnonymousClass295;
import kotlin.C23o;

/* loaded from: classes2.dex */
public final class AssetInfoDao_Impl implements AssetInfoDao {
    public final AnonymousClass295 __db;
    public final C23o<AssetInfo> __insertionAdapterOfAssetInfo;
    public final AnonymousClass253 __preparedStmtOfDeleteAll;

    /* renamed from: com.oculus.ocms.entitlements.data.entitlement.AssetInfoDao_Impl$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLOCAssetFileType;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocms$entitlements$data$entitlement$IapStatus;

        static {
            int[] iArr = new int[IapStatus.values().length];
            $SwitchMap$com$oculus$ocms$entitlements$data$entitlement$IapStatus = iArr;
            try {
                iArr[IapStatus.FREE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[IapStatus.ENTITLED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[IapStatus.NOT_ENTITLED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            int[] iArr2 = new int[GraphQLOCAssetFileType.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLOCAssetFileType = iArr2;
            try {
                iArr2[GraphQLOCAssetFileType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr2[GraphQLOCAssetFileType.DEFAULT.ordinal()] = 2;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr2[GraphQLOCAssetFileType.STORE.ordinal()] = 3;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr2[GraphQLOCAssetFileType.LANGUAGE_PACK.ordinal()] = 4;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr2[GraphQLOCAssetFileType.SHADER_BLOB.ordinal()] = 5;
            } catch (NoSuchFieldError unused8) {
            }
        }
    }

    public AssetInfoDao_Impl(AnonymousClass295 anonymousClass295) {
        this.__db = anonymousClass295;
        this.__insertionAdapterOfAssetInfo = new C23o<AssetInfo>(anonymousClass295) { // from class: com.oculus.ocms.entitlements.data.entitlement.AssetInfoDao_Impl.1
        };
        this.__preparedStmtOfDeleteAll = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.ocms.entitlements.data.entitlement.AssetInfoDao_Impl.2
        };
    }
}
