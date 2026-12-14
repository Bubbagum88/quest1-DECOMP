package com.facebook.assistant.clientplatform.logger.assistantfederatedanalyticslogger;

import X.AnonymousClass000;
import X.C0LX;
import com.facebook.assistant.oacr.OacrConstants;
import com.google.common.base.Objects;
import java.util.Arrays;

/* loaded from: classes2.dex */
public class AssistantFederatedAnalyticsData {
    public static final String TAG = "AssistantFederatedAnalyticsData";
    public String mDialogTaskUuid;
    public long mEndOfSpeechTime;
    public String mInteractionId;
    public long mResponsePreparedTime;
    public long mResultDeliveredTime;
    public boolean mTaskSuccessful;
    public String mVoiceRequestType;

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            AssistantFederatedAnalyticsData assistantFederatedAnalyticsData = (AssistantFederatedAnalyticsData) obj;
            if (this.mResponsePreparedTime != assistantFederatedAnalyticsData.mResponsePreparedTime || this.mEndOfSpeechTime != assistantFederatedAnalyticsData.mEndOfSpeechTime || this.mResultDeliveredTime != assistantFederatedAnalyticsData.mResultDeliveredTime || !Objects.equal(this.mInteractionId, assistantFederatedAnalyticsData.mInteractionId) || !Objects.equal(this.mVoiceRequestType, assistantFederatedAnalyticsData.mVoiceRequestType) || !Objects.equal(this.mDialogTaskUuid, assistantFederatedAnalyticsData.mDialogTaskUuid) || this.mTaskSuccessful != assistantFederatedAnalyticsData.mTaskSuccessful) {
                return false;
            }
        }
        return true;
    }

    public AssistantFederatedAnalyticsData(String str, String str2) {
        this(str, Long.MIN_VALUE, Long.MIN_VALUE, Long.MIN_VALUE, str2, OacrConstants.AUTO_SPEECH_DOMAIN, false);
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{Long.valueOf(this.mResponsePreparedTime), Long.valueOf(this.mEndOfSpeechTime), Long.valueOf(this.mResultDeliveredTime), this.mInteractionId, this.mVoiceRequestType, this.mDialogTaskUuid, Boolean.valueOf(this.mTaskSuccessful)});
    }

    public void setDialogTaskUuid(String str) {
        C0LX.A0B(str, this.mInteractionId, TAG, "Setting dialogTaskUuid to %s for interaction %s");
        this.mDialogTaskUuid = str;
    }

    public void setEndOfSpeechTime(long j) {
        C0LX.A0B(Long.valueOf(j), this.mInteractionId, TAG, "Setting endOfSpeechTime to %s for interaction %s");
        this.mEndOfSpeechTime = j;
    }

    public void setResponsePreparedTime(long j) {
        C0LX.A0B(Long.valueOf(j), this.mInteractionId, TAG, "Setting responsePreparedTime to %s for interaction %s");
        this.mResponsePreparedTime = j;
    }

    public void setResultDeliveredTime(long j) {
        C0LX.A0B(Long.valueOf(j), this.mInteractionId, TAG, "Setting resultDeliveredTime to %s for interaction %s");
        this.mResultDeliveredTime = j;
    }

    public void setTaskSuccessful(boolean z) {
        C0LX.A0B(Boolean.valueOf(z), this.mInteractionId, TAG, "Setting isTaskSuccessful to %s for interaction %s");
        this.mTaskSuccessful = z;
    }

    public String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("AssistantFederatedAnalyticsData{mResponsePreparedTime=");
        A0O.append(this.mResponsePreparedTime);
        A0O.append(", mEndOfSpeechTime=");
        A0O.append(this.mEndOfSpeechTime);
        A0O.append(", mResultDeliveredTime=");
        A0O.append(this.mResultDeliveredTime);
        A0O.append(", mInteractionId='");
        A0O.append(this.mInteractionId);
        A0O.append("', mVoiceRequestType='");
        A0O.append(this.mVoiceRequestType);
        A0O.append("', mDialogTaskUuid='");
        A0O.append(this.mDialogTaskUuid);
        A0O.append("', mTaskSuccessful='");
        A0O.append(this.mTaskSuccessful);
        return AnonymousClass000.A0G("'}", A0O);
    }

    public String getDialogTaskUuid() {
        return this.mDialogTaskUuid;
    }

    public long getEndOfSpeechTime() {
        return this.mEndOfSpeechTime;
    }

    public long getResponsePreparedTime() {
        return this.mResponsePreparedTime;
    }

    public long getResultDeliveredTime() {
        return this.mResultDeliveredTime;
    }

    public String getVoiceRequestType() {
        return this.mVoiceRequestType;
    }

    public boolean isTaskSuccessful() {
        return this.mTaskSuccessful;
    }

    public AssistantFederatedAnalyticsData(String str, long j, long j2, long j3, String str2, String str3, boolean z) {
        this.mResponsePreparedTime = j;
        this.mEndOfSpeechTime = j2;
        this.mResultDeliveredTime = j3;
        this.mInteractionId = str;
        this.mVoiceRequestType = str2;
        this.mDialogTaskUuid = str3;
        this.mTaskSuccessful = z;
    }
}
