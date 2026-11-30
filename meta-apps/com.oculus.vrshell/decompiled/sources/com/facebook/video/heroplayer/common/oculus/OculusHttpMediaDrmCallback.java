package com.facebook.video.heroplayer.common.oculus;

import android.text.TextUtils;
import android.util.Base64;
import com.google.android.exoplayer2.C;
import com.google.android.exoplayer2.drm.ExoMediaDrm;
import com.google.android.exoplayer2.drm.HttpMediaDrmCallback;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.util.Assertions;
import java.util.HashMap;
import java.util.UUID;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class OculusHttpMediaDrmCallback extends HttpMediaDrmCallback {
    private DrmProxyResponseFormat drmResponseFormat;

    public OculusHttpMediaDrmCallback(String str, HttpDataSource.Factory factory, DrmProxyResponseFormat drmProxyResponseFormat) {
        super(str, false, factory);
        this.drmResponseFormat = drmProxyResponseFormat;
    }

    @Override // com.google.android.exoplayer2.drm.HttpMediaDrmCallback, com.google.android.exoplayer2.drm.MediaDrmCallback
    public final byte[] executeKeyRequest(UUID uuid, ExoMediaDrm.KeyRequest keyRequest) throws Exception {
        String defaultUrl = keyRequest.getDefaultUrl();
        if (this.forceDefaultLicenseUrl || TextUtils.isEmpty(defaultUrl)) {
            defaultUrl = this.defaultLicenseUrl;
        }
        int i = AnonymousClass1.$SwitchMap$com$facebook$video$heroplayer$common$oculus$DrmProxyResponseFormat[this.drmResponseFormat.ordinal()];
        if (i == 1) {
            Assertions.checkState(C.WIDEVINE_UUID.equals(uuid), "Unexpected uuid.");
            return Base64.decode(new JSONObject(getResponseString(defaultUrl, keyRequest)).getString("license"), 0);
        }
        if (i == 2) {
            Assertions.checkState(C.WIDEVINE_UUID.equals(uuid), "Unexpected uuid.");
            return Base64.decode(getResponseString(defaultUrl, keyRequest), 0);
        }
        return super.executeKeyRequest(uuid, keyRequest);
    }

    /* renamed from: com.facebook.video.heroplayer.common.oculus.OculusHttpMediaDrmCallback$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$video$heroplayer$common$oculus$DrmProxyResponseFormat = new int[DrmProxyResponseFormat.values().length];

        static {
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$oculus$DrmProxyResponseFormat[DrmProxyResponseFormat.JSON.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$oculus$DrmProxyResponseFormat[DrmProxyResponseFormat.STRING.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$oculus$DrmProxyResponseFormat[DrmProxyResponseFormat.BYTECODE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private String getResponseString(String str, ExoMediaDrm.KeyRequest keyRequest) throws Exception {
        HashMap map = new HashMap();
        map.put("Content-Type", "application/octet-stream");
        synchronized (this.keyRequestProperties) {
            map.putAll(this.keyRequestProperties);
        }
        return new String(executePost(this.dataSourceFactory, str, Base64.encodeToString(keyRequest.getData(), 0).getBytes(), null), "UTF-8");
    }
}
