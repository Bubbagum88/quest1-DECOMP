package com.facebook.video.heroplayer.exocustom.drmmanagerhelper;

import android.annotation.TargetApi;
import android.net.Uri;
import android.os.Handler;
import android.util.Base64;
import com.facebook.video.heroplayer.common.ContentProtectionCallback;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.common.oculus.OculusHttpMediaDrmCallback;
import com.facebook.video.heroplayer.common.oculus.VrVideoInfo;
import com.google.android.exoplayer2.C;
import com.google.android.exoplayer2.drm.DefaultDrmSessionManager;
import com.google.android.exoplayer2.drm.DrmInitData;
import com.google.android.exoplayer2.drm.DrmSessionManager;
import com.google.android.exoplayer2.drm.ExoMediaDrm;
import com.google.android.exoplayer2.drm.FrameworkMediaCrypto;
import com.google.android.exoplayer2.drm.MediaDrmCallback;
import com.google.android.exoplayer2.drm.UnsupportedDrmException;
import com.google.android.exoplayer2.source.dash.manifest.AdaptationSet;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import java.io.InputStream;
import java.net.HttpURLConnection;
import java.net.URL;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.UUID;

@TargetApi(19)
/* loaded from: classes.dex */
public final class DrmSessionManagerHelper {
    private static final Set<UUID> EMPTY_CONTENT_PROTECTION_SET = Collections.emptySet();

    public static DrmSessionManager getDrmSessionManager(String str, ContentProtectionCallback contentProtectionCallback, boolean z, boolean z2, boolean z3) throws UnsupportedDrmException {
        if (!isDrmSupported() || contentProtectionCallback == null) {
            return null;
        }
        return createDrmSessionManager(new ProxyMediaDrmCallback(str, contentProtectionCallback, z, z2, z3));
    }

    public static DrmSessionManager getDrmSessionManagerBasedOnManifest(DashManifest dashManifest, String str, ContentProtectionCallback contentProtectionCallback, boolean z, boolean z2, boolean z3) throws UnsupportedDrmException {
        Set<UUID> set;
        if (!isDrmSupported() || contentProtectionCallback == null) {
            return null;
        }
        AdaptationSet adaptationSet = dashManifest.getPeriod(0).adaptationSets.get(0);
        if (adaptationSet.representations.isEmpty()) {
            set = EMPTY_CONTENT_PROTECTION_SET;
        } else {
            HashSet hashSet = new HashSet();
            int size = adaptationSet.representations.size();
            for (int i = 0; i < size; i++) {
                DrmInitData drmInitData = adaptationSet.representations.get(i).format.drmInitData;
                if (drmInitData != null) {
                    for (DrmInitData.SchemeData schemeData : drmInitData.schemeDatas) {
                        if (schemeData.uuid != null && schemeData.data != null) {
                            hashSet.add(schemeData.uuid);
                        }
                    }
                }
            }
            set = hashSet;
        }
        Iterator<UUID> it = set.iterator();
        while (it.hasNext()) {
            Util.logDebug("DrmSessionManagerHelper", "DRM scheme %s for vid=%s", it.next().toString(), str);
        }
        if (set.isEmpty()) {
            Util.logDebug("DrmSessionManagerHelper", "Not a protected video for vid=%s", str);
            return null;
        }
        if (set.contains(C.WIDEVINE_UUID)) {
            return createDrmSessionManager(new ProxyMediaDrmCallback(str, contentProtectionCallback, z, z2, z3));
        }
        throw new UnsupportedDrmException(1);
    }

    public static DrmSessionManager getOculusDrmSessionManager(VrVideoInfo vrVideoInfo, HttpDataSource.Factory factory, Handler handler) {
        String str;
        if (!vrVideoInfo.getDrmProxyUrl().isEmpty()) {
            try {
                return buildDrmSessionManager(vrVideoInfo, factory, handler, C.WIDEVINE_UUID, null);
            } catch (UnsupportedDrmException e) {
                if (com.google.android.exoplayer2.util.Util.SDK_INT < 18) {
                    str = "DRM not supported";
                } else {
                    str = e.reason == 1 ? "DRM Scheme not supported" : "Unknown DRM Issue";
                }
                Util.logError("DrmSessionManagerHelper", str, new Object[0]);
            }
        }
        return null;
    }

    private static DrmSessionManager<FrameworkMediaCrypto> buildDrmSessionManager(VrVideoInfo vrVideoInfo, HttpDataSource.Factory factory, Handler handler, UUID uuid, String[] strArr) throws UnsupportedDrmException {
        if (com.google.android.exoplayer2.util.Util.SDK_INT < 18 || vrVideoInfo.getDrmProxyUrl().isEmpty()) {
            return null;
        }
        DefaultDrmSessionManager<FrameworkMediaCrypto> defaultDrmSessionManagerNewFrameworkInstance = DefaultDrmSessionManager.newFrameworkInstance(uuid, new OculusHttpMediaDrmCallback(vrVideoInfo.getDrmProxyUrl(), factory, vrVideoInfo.getDrmResponseFormat()), null);
        if (!vrVideoInfo.getDrmSecurityLevel().isEmpty()) {
            try {
                defaultDrmSessionManagerNewFrameworkInstance.setPropertyString("securityLevel", vrVideoInfo.getDrmSecurityLevel());
            } catch (Exception unused) {
                Util.logError("DrmSessionManagerHelper", "Failed to set securityLevel property for defaultDrmSessionManager", new Object[0]);
            }
        }
        return defaultDrmSessionManagerNewFrameworkInstance;
    }

    private static boolean isDrmSupported() {
        return com.google.android.exoplayer2.util.Util.SDK_INT >= 19;
    }

    private static DrmSessionManager createDrmSessionManager(MediaDrmCallback mediaDrmCallback) throws UnsupportedDrmException {
        DefaultDrmSessionManager<FrameworkMediaCrypto> defaultDrmSessionManagerNewWidevineInstance = DefaultDrmSessionManager.newWidevineInstance(mediaDrmCallback, null);
        defaultDrmSessionManagerNewWidevineInstance.setPropertyString("securityLevel", "L3");
        return defaultDrmSessionManagerNewWidevineInstance;
    }

    @TargetApi(18)
    public static final class ProxyMediaDrmCallback implements MediaDrmCallback {
        private final ContentProtectionCallback mCallback;
        private final boolean mEnableDrmProvisioningRetry;
        private final boolean mProxyProvisioningRequests;
        private final boolean mRemoveGifPrefixForDRMKeyRequest;
        private final String mVideoId;

        public ProxyMediaDrmCallback(String str, ContentProtectionCallback contentProtectionCallback, boolean z, boolean z2, boolean z3) {
            this.mVideoId = str;
            this.mCallback = contentProtectionCallback;
            this.mProxyProvisioningRequests = z;
            this.mEnableDrmProvisioningRetry = z2;
            this.mRemoveGifPrefixForDRMKeyRequest = z3;
        }

        private static String constructProvisionRequest(ExoMediaDrm.ProvisionRequest provisionRequest) {
            return provisionRequest.getDefaultUrl() + "&signedRequest=" + new String(provisionRequest.getData());
        }

        @Override // com.google.android.exoplayer2.drm.MediaDrmCallback
        public final byte[] executeProvisionRequest$61285772(ExoMediaDrm.ProvisionRequest provisionRequest) throws Exception {
            if (this.mProxyProvisioningRequests) {
                String deviceProvisioningData = this.mCallback.getDeviceProvisioningData(Uri.parse(constructProvisionRequest(provisionRequest)).getQuery());
                if (deviceProvisioningData == null) {
                    if (this.mEnableDrmProvisioningRetry) {
                        throw new Exception("Failed to get provision data");
                    }
                    Util.logError("DrmSessionManagerHelper", "Failed to get provision data", new Object[0]);
                    return null;
                }
                Util.logDebug("DrmSessionManagerHelper", "Provisioning data from proxy is %s", deviceProvisioningData);
                return deviceProvisioningData.getBytes();
            }
            byte[] bArrExecutePost = DrmSessionManagerHelper.executePost(constructProvisionRequest(provisionRequest), null, null);
            Util.logDebug("DrmSessionManagerHelper", "Provisioning data from http is %s", new String(bArrExecutePost));
            return bArrExecutePost;
        }

        @Override // com.google.android.exoplayer2.drm.MediaDrmCallback
        public final byte[] executeKeyRequest(UUID uuid, ExoMediaDrm.KeyRequest keyRequest) throws Exception {
            String strEncodeToString = Base64.encodeToString(keyRequest.getData(), 0);
            String strSubstring = this.mVideoId;
            if (this.mRemoveGifPrefixForDRMKeyRequest && strSubstring.startsWith("GIF:")) {
                strSubstring = this.mVideoId.substring(4);
            }
            String protectedContentLicense = this.mCallback.getProtectedContentLicense(strSubstring, strEncodeToString);
            if (protectedContentLicense == null) {
                throw new Exception("Failed to get license for video " + this.mVideoId);
            }
            Util.logDebug("DrmSessionManagerHelper", "License for video %s is %s", this.mVideoId, protectedContentLicense);
            return Base64.decode(protectedContentLicense, 0);
        }
    }

    public static byte[] executePost(String str, byte[] bArr, Map<String, String> map) throws Throwable {
        Throwable th;
        HttpURLConnection httpURLConnection;
        try {
            httpURLConnection = (HttpURLConnection) new URL(str).openConnection();
            try {
                httpURLConnection.setRequestMethod("POST");
                httpURLConnection.setDoOutput(false);
                httpURLConnection.setDoInput(true);
                InputStream inputStream = httpURLConnection.getInputStream();
                try {
                    byte[] byteArray = com.google.android.exoplayer2.util.Util.toByteArray(inputStream);
                    httpURLConnection.disconnect();
                    return byteArray;
                } finally {
                    inputStream.close();
                }
            } catch (Throwable th2) {
                th = th2;
                if (httpURLConnection != null) {
                    httpURLConnection.disconnect();
                }
                throw th;
            }
        } catch (Throwable th3) {
            th = th3;
            httpURLConnection = null;
        }
    }
}
