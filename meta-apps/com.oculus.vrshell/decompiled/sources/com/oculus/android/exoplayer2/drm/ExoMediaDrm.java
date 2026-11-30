package com.oculus.android.exoplayer2.drm;

import android.annotation.TargetApi;
import android.media.DeniedByServerException;
import android.media.MediaCryptoException;
import android.media.MediaDrmException;
import android.media.NotProvisionedException;
import com.oculus.android.exoplayer2.drm.ExoMediaCrypto;
import java.util.HashMap;
import java.util.Map;

@TargetApi(18)
/* loaded from: classes.dex */
public interface ExoMediaDrm<T extends ExoMediaCrypto> {

    public interface KeyRequest {
        byte[] getData();

        String getDefaultUrl();
    }

    public interface OnEventListener<T extends ExoMediaCrypto> {
        void onEvent$6a2aa355(byte[] bArr, int i);
    }

    public interface ProvisionRequest {
        byte[] getData();

        String getDefaultUrl();
    }

    void closeSession(byte[] bArr);

    T createMediaCrypto(byte[] bArr) throws MediaCryptoException;

    KeyRequest getKeyRequest(byte[] bArr, byte[] bArr2, String str, int i, HashMap<String, String> map) throws NotProvisionedException;

    ProvisionRequest getProvisionRequest();

    byte[] openSession() throws MediaDrmException;

    byte[] provideKeyResponse(byte[] bArr, byte[] bArr2) throws DeniedByServerException, NotProvisionedException;

    void provideProvisionResponse(byte[] bArr) throws DeniedByServerException;

    Map<String, String> queryKeyStatus(byte[] bArr);

    void restoreKeys(byte[] bArr, byte[] bArr2);

    void setOnEventListener(OnEventListener<? super T> onEventListener);

    void setPropertyString(String str, String str2);

    public static final class DefaultKeyRequest implements KeyRequest {
        private final byte[] data;
        private final String defaultUrl;

        public DefaultKeyRequest(byte[] bArr, String str) {
            this.data = bArr;
            this.defaultUrl = str;
        }

        @Override // com.oculus.android.exoplayer2.drm.ExoMediaDrm.KeyRequest
        public final byte[] getData() {
            return this.data;
        }

        @Override // com.oculus.android.exoplayer2.drm.ExoMediaDrm.KeyRequest
        public final String getDefaultUrl() {
            return this.defaultUrl;
        }
    }

    public static final class DefaultProvisionRequest implements ProvisionRequest {
        private final byte[] data;
        private final String defaultUrl;

        public DefaultProvisionRequest(byte[] bArr, String str) {
            this.data = bArr;
            this.defaultUrl = str;
        }

        @Override // com.oculus.android.exoplayer2.drm.ExoMediaDrm.ProvisionRequest
        public final byte[] getData() {
            return this.data;
        }

        @Override // com.oculus.android.exoplayer2.drm.ExoMediaDrm.ProvisionRequest
        public final String getDefaultUrl() {
            return this.defaultUrl;
        }
    }
}
