package com.oculus.panelapp.messenger.views.messagelist;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.messengervr.fbshared.models.FBXmaAttachment;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum XmaCtaType {
    OCULUS_JOIN_PARTY("oculus_join_party"),
    UNSUPPORTED("unsupported"),
    XMA_RTC_AUDIO("xma_rtc_audio"),
    XMA_RTC_AUDIO_ENDED("xma_rtc_ended_audio"),
    XMA_RTC_AUDIO_MISSED("xma_rtc_missed_audio"),
    XMA_RTC_VIDEO("xma_rtc_video"),
    XMA_RTC_VIDEO_ENDED("xma_rtc_ended_video"),
    XMA_RTC_VIDEO_MISSED("xma_rtc_missed_video"),
    XMA_WEB_URL(FBXmaAttachment.XMA_WEB_URL);

    public static final String TAG = LoggingUtil.tag(XmaCtaType.class);
    public String mCtaType;

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static XmaCtaType fromString(String str) {
        if (str == null) {
            return UNSUPPORTED;
        }
        switch (str.hashCode()) {
            case -1827028445:
                if (str.equals("xma_rtc_missed_audio")) {
                    return XMA_RTC_AUDIO_MISSED;
                }
                break;
            case -1807992120:
                if (str.equals("xma_rtc_missed_video")) {
                    return XMA_RTC_VIDEO_MISSED;
                }
                break;
            case -1236755897:
                if (str.equals("oculus_join_party")) {
                    return OCULUS_JOIN_PARTY;
                }
                break;
            case -1053134080:
                if (str.equals("xma_rtc_ended_audio")) {
                    return XMA_RTC_AUDIO_ENDED;
                }
                break;
            case -1034097755:
                if (str.equals("xma_rtc_ended_video")) {
                    return XMA_RTC_VIDEO_ENDED;
                }
                break;
            case -773349167:
                if (str.equals(FBXmaAttachment.XMA_WEB_URL)) {
                    return XMA_WEB_URL;
                }
                break;
            case 1529600005:
                if (str.equals("xma_rtc_audio")) {
                    return XMA_RTC_AUDIO;
                }
                break;
            case 1548636330:
                if (str.equals("xma_rtc_video")) {
                    return XMA_RTC_VIDEO;
                }
                break;
        }
        C1Gc.A1T("Unsupported CTA type: ", str, TAG);
        return UNSUPPORTED;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.mCtaType;
    }

    XmaCtaType(String str) {
        this.mCtaType = str;
    }
}
