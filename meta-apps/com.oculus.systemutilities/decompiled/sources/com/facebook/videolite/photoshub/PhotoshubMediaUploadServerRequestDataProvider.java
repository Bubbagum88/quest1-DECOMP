package com.facebook.videolite.photoshub;

import com.facebook.fbuploader.Config;
import com.facebook.fbuploader.UploadResult;
import com.facebook.videolite.uploader.AssetType;
import com.facebook.videolite.uploader.JSONString;
import com.facebook.videolite.uploader.Segment;
import com.facebook.videolite.uploader.UploadServiceRequestDataProvider;
import java.util.Locale;
import java.util.Map;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: PhotoshubMediaUploadServerRequestDataProvider.kt */
/* loaded from: classes.dex */
public final class PhotoshubMediaUploadServerRequestDataProvider extends UploadServiceRequestDataProvider {
    public static final Companion Companion = new Companion(0);
    private final String albumId;
    private final AssetType assetType;
    private final String deviceId;
    private final DeviceIdType deviceIdType;
    private final String mediaSourceId;
    private final String mediaSourceType;
    private final Config.Namespace namespace;
    private final String productMediaId;
    private final String sourceAppId;
    private final String sourceItemKey;
    private final String sourcePackageName;
    private final String xpvAssetId;

    /* compiled from: PhotoshubMediaUploadServerRequestDataProvider.kt */
    public enum DeviceIdType {
        aloha_id,
        serial_number
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PhotoshubMediaUploadServerRequestDataProvider(Config.Namespace namespace, AssetType assetType, String str, DeviceIdType deviceIdType, String str2, String str3, String str4, String str5, String str6, String str7, String str8, String str9) {
        super(namespace);
        Intrinsics.checkNotNullParameter(namespace, "namespace");
        Intrinsics.checkNotNullParameter(assetType, "assetType");
        this.namespace = namespace;
        this.assetType = assetType;
        this.deviceId = null;
        this.deviceIdType = null;
        this.albumId = null;
        this.mediaSourceId = null;
        this.mediaSourceType = null;
        this.sourceItemKey = str5;
        this.productMediaId = str6;
        this.xpvAssetId = str7;
        this.sourceAppId = str8;
        this.sourcePackageName = str9;
    }

    @Override // com.facebook.videolite.uploader.UploadServiceRequestDataProvider, com.facebook.videolite.uploader.ServerRequestDataProvider
    public final Map<String, String> getReceiveRequestData(JSONString jSONString, Segment segment, UploadResult uploadResult) {
        Intrinsics.checkNotNullParameter(segment, "segment");
        Map<String, String> receiveRequestData = super.getReceiveRequestData(jSONString, segment, uploadResult);
        if (Config.Namespace.PORTAL_PHOTOSHUB_MEDIA == this.namespace) {
            Intrinsics.checkNotNullExpressionValue(receiveRequestData, "receiveRequestData");
            String lowerCase = this.assetType.toString().toLowerCase(Locale.ROOT);
            Intrinsics.checkNotNullExpressionValue(lowerCase, "this as java.lang.String).toLowerCase(Locale.ROOT)");
            receiveRequestData.put("media_type", lowerCase);
            String str = this.deviceId;
            if (str != null) {
                receiveRequestData.put("device_id", str);
            }
            DeviceIdType deviceIdType = this.deviceIdType;
            if (deviceIdType != null) {
                receiveRequestData.put("device_id_type", deviceIdType.name());
            }
            String str2 = this.albumId;
            if (str2 != null) {
                receiveRequestData.put("album_id", str2);
            }
            String str3 = this.mediaSourceId;
            if (str3 != null) {
                receiveRequestData.put("media_source_id", str3);
            }
            String str4 = this.mediaSourceType;
            if (str4 != null) {
                receiveRequestData.put("media_source_type", str4);
            }
        } else if (Config.Namespace.OCULUS_PHOTOSHUB_MEDIA == this.namespace || Config.Namespace.OCULUS_PHOTOSHUB_VIDEO == this.namespace || Config.Namespace.FRL_PHOTOSHUB_MEDIA == this.namespace || Config.Namespace.FRL_PHOTOSHUB_VIDEO == this.namespace) {
            Intrinsics.checkNotNullExpressionValue(receiveRequestData, "receiveRequestData");
            String lowerCase2 = this.assetType.toString().toLowerCase(Locale.ROOT);
            Intrinsics.checkNotNullExpressionValue(lowerCase2, "this as java.lang.String).toLowerCase(Locale.ROOT)");
            receiveRequestData.put("media_type", lowerCase2);
            String str5 = this.deviceId;
            if (str5 != null) {
                receiveRequestData.put("device_id", str5);
            }
            DeviceIdType deviceIdType2 = this.deviceIdType;
            if (deviceIdType2 != null) {
                receiveRequestData.put("device_id_type", deviceIdType2.name());
            }
            String str6 = this.mediaSourceId;
            if (str6 != null) {
                receiveRequestData.put("media_source_id", str6);
            }
            String str7 = this.mediaSourceType;
            if (str7 != null) {
                receiveRequestData.put("media_source_type", str7);
            }
            String str8 = this.sourceItemKey;
            if (str8 != null) {
                receiveRequestData.put("source_item_key", str8);
            }
            String str9 = this.productMediaId;
            if (str9 != null) {
                receiveRequestData.put("product_media_id", str9);
            }
            String str10 = this.xpvAssetId;
            if (str10 != null) {
                receiveRequestData.put("xpv_asset_id", str10);
            }
            String str11 = this.sourceAppId;
            if (str11 != null) {
                receiveRequestData.put("source_app_id", str11);
            }
            String str12 = this.sourcePackageName;
            if (str12 != null) {
                receiveRequestData.put("source_package_name", str12);
            }
            if (Config.Namespace.OCULUS_PHOTOSHUB_VIDEO == this.namespace || Config.Namespace.FRL_PHOTOSHUB_VIDEO == this.namespace) {
                receiveRequestData.put("is_xpv_single_prod", "1");
                receiveRequestData.put("product-id", "121");
            }
        }
        Intrinsics.checkNotNullExpressionValue(receiveRequestData, "receiveRequestData");
        return receiveRequestData;
    }

    /* compiled from: PhotoshubMediaUploadServerRequestDataProvider.kt */
    public static final class Companion {
        public /* synthetic */ Companion(byte b) {
            this();
        }

        private Companion() {
        }
    }
}
