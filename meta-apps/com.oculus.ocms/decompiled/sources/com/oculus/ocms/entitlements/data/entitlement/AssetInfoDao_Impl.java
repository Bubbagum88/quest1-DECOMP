package com.oculus.ocms.entitlements.data.entitlement;

import com.oculus.graphql.oculus.enums.GraphQLOCAssetFileType;
import kotlin.C1Q0;
import kotlin.C1RH;
import kotlin.C1XZ;

/* loaded from: classes2.dex */
public final class AssetInfoDao_Impl implements AssetInfoDao {
    public final C1XZ __db;
    public final C1Q0<AssetInfo> __insertionAdapterOfAssetInfo;
    public final C1RH __preparedStmtOfDeleteAll;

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

    public AssetInfoDao_Impl(C1XZ c1xz) {
        this.__db = c1xz;
        this.__insertionAdapterOfAssetInfo = new C1Q0<AssetInfo>(c1xz) { // from class: com.oculus.ocms.entitlements.data.entitlement.AssetInfoDao_Impl.1
        };
        this.__preparedStmtOfDeleteAll = new C1RH(c1xz) { // from class: com.oculus.ocms.entitlements.data.entitlement.AssetInfoDao_Impl.2
        };
    }
}
