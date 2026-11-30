package com.oculus.android.exoplayer2.drm;

import com.oculus.android.exoplayer2.drm.ExoMediaDrm;
import java.util.UUID;

/* loaded from: classes.dex */
public interface MediaDrmCallback {
    byte[] executeKeyRequest(UUID uuid, ExoMediaDrm.KeyRequest keyRequest) throws Exception;

    byte[] executeProvisionRequest$2a64e62(ExoMediaDrm.ProvisionRequest provisionRequest) throws Exception;
}
