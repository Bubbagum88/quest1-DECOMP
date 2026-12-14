package com.facebook.msys.mci;

import X.C0Sc;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class MediaSendContentInfo {
    public final NativeHolder mNativeHolder;

    public static native NativeHolder initNativeHolder(byte[] bArr, String str, String str2, String str3, String str4, String str5, Long l, String str6, String str7, String str8, String str9, String str10, Long l2, Long l3, String str11, Long l4, Long l5, byte[] bArr2, String str12, Long l6, boolean z, Double d, Double d2, boolean z2, String str13, String str14, String str15);

    private native boolean nativeEquals(Object obj);

    public native Long getAttachmentDurationMs();

    public native Long getAttachmentSamplingFrequencyHz();

    public native Long getAttachmentType();

    public native String getAttachmentWaveformData();

    public native String getCaptionText();

    public native byte[] getEffects();

    public native Long getEphemeralMediaViewMode();

    public native String getFileName();

    public native String getFilePath();

    public native boolean getIsMuted();

    public native String getLocalAssetIdentifier();

    public native Long getMessageSource();

    public native String getMimeType();

    public native String getNavigationChain();

    public native String getOfflineAttachmentId();

    public native String getOfflineThreadingId();

    public native String getOriginalFileHash();

    public native String getOverlayImageFilePath();

    public native Long getOverlayRotationInDegrees();

    public native String getProductFBID();

    public native String getProductType();

    public native String getRecipientId();

    public native String getReplySourceId();

    public native Double getTrimEndTimeInSeconds();

    public native Double getTrimStartTimeInSeconds();

    public native byte[] getUploadData();

    public native boolean getWasTranscoded();

    public native int hashCode();

    public native String toString();

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !(obj instanceof MediaSendContentInfo)) {
            return false;
        }
        return nativeEquals(obj);
    }

    static {
        C0Sc.A00();
    }

    public MediaSendContentInfo(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    public MediaSendContentInfo(byte[] bArr, String str, String str2, String str3, String str4, String str5, Long l, String str6, String str7, String str8, String str9, String str10, Long l2, Long l3, String str11, Long l4, Long l5, byte[] bArr2, String str12, Long l6, boolean z, Double d, Double d2, boolean z2, String str13, String str14, String str15) {
        if (str3 != null && str4 != null && str5 != null && l != null && str6 != null && str7 != null) {
            this.mNativeHolder = initNativeHolder(bArr, str, str2, str3, str4, str5, l, str6, str7, str8, str9, str10, l2, l3, str11, l4, l5, bArr2, str12, l6, z, d, d2, z2, str13, str14, str15);
            return;
        }
        throw null;
    }
}
