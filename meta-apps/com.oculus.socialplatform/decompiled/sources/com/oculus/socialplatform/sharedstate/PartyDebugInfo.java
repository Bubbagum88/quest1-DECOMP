package com.oculus.socialplatform.sharedstate;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.accountcenter.vraccountmanagertokenhelper.ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0;
import com.oculus.partystatemanager.logging.PartyEventFields;
import com.oculus.socialplatform.partyservice.interfaces.IPartiesNativeModuleManager;
import com.oculus.util.constants.MicrophoneButtonState;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import kotlin.C0ON;
import kotlin.C0P1;
import kotlin.C0rC;
import kotlin.C1Gd;
import kotlin.C1Ge;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyDebugInfo {
    public static final SimpleDateFormat DATE_FORMAT = new SimpleDateFormat("MM-dd-yyyy HH:mm:ss.SSS", Locale.US);
    public static final String TAG = "PartyDebugInfo";
    public static final String VOIP_STACK_RSYS = "RSYS";
    public static final String VOIP_STACK_VERTS = "VERTS";
    public long mCurrentPartyId;

    @Nullable
    public Boolean mIsNativeVoipClientBound;
    public MicrophoneButtonState mMicChannel;
    public long mMsSinceLastSpoken;
    public IPartiesNativeModuleManager.InitState mNativeClientInitState;
    public final long mTimeInMillis;

    @Nullable
    public JSONObject mUserVoipConnections;

    @Nullable
    public String mVoipConnectionStatus;

    @Nullable
    public String mVoipStack;

    public boolean contentEquals(@Nullable PartyDebugInfo partyDebugInfo) {
        if (partyDebugInfo != null) {
            return ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.mVoipConnectionStatus, partyDebugInfo.mVoipConnectionStatus) && ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.mUserVoipConnections, partyDebugInfo.mUserVoipConnections) && this.mMicChannel == partyDebugInfo.mMicChannel && ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.mNativeClientInitState, partyDebugInfo.mNativeClientInitState) && ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.mIsNativeVoipClientBound, partyDebugInfo.mIsNativeVoipClientBound) && new Long(this.mCurrentPartyId).equals(new Long(partyDebugInfo.mCurrentPartyId));
        }
        return false;
    }

    private String getTimeString() {
        return DATE_FORMAT.format(new Date(this.mTimeInMillis));
    }

    public long getCurrentPartyId() {
        return this.mCurrentPartyId;
    }

    public MicrophoneButtonState getMicChannel() {
        return this.mMicChannel;
    }

    public long getMsSinceLastSpoken() {
        return this.mMsSinceLastSpoken;
    }

    public IPartiesNativeModuleManager.InitState getNativeClientInitState() {
        return this.mNativeClientInitState;
    }

    @Nullable
    public JSONObject getUserVoipConnections() {
        return this.mUserVoipConnections;
    }

    @Nullable
    public String getVoipConnectionStatus() {
        return this.mVoipConnectionStatus;
    }

    @Nullable
    public String getVoipStack() {
        return this.mVoipStack;
    }

    @Nullable
    public Boolean isNativeVoipClientBound() {
        return this.mIsNativeVoipClientBound;
    }

    public void setCurrentPartyId(long j) {
        this.mCurrentPartyId = j;
    }

    public void setMicChannel(MicrophoneButtonState microphoneButtonState) {
        this.mMicChannel = microphoneButtonState;
    }

    public void setMsSinceLastSpoken(long j) {
        this.mMsSinceLastSpoken = j;
    }

    public void setNativeClientInitState(IPartiesNativeModuleManager.InitState initState) {
        this.mNativeClientInitState = initState;
    }

    public void setUserVoipConnections(JSONObject jSONObject) {
        this.mUserVoipConnections = jSONObject;
    }

    public void setVoipConnectionStatus(String str) {
        this.mVoipConnectionStatus = str;
    }

    public void setVoipStack(String str) {
        this.mVoipStack = str;
    }

    public PartyDebugInfo(C0ON c0on) {
        this.mNativeClientInitState = IPartiesNativeModuleManager.InitState.UNKNOWN;
        this.mMicChannel = MicrophoneButtonState.UNKNOWN;
        this.mMsSinceLastSpoken = -1L;
        this.mVoipConnectionStatus = null;
        this.mUserVoipConnections = null;
        this.mCurrentPartyId = -1L;
        this.mIsNativeVoipClientBound = null;
        this.mVoipStack = null;
        this.mTimeInMillis = c0on.now();
    }

    public void setIsNativeVoipClientBound(boolean z) {
        this.mIsNativeVoipClientBound = Boolean.valueOf(z);
    }

    public String toJsonString() {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put(PartyEventFields.MIC_CHANNEL, this.mMicChannel);
            A11.put("native_voip_client_init_state", this.mNativeClientInitState);
            A11.put("voip_connection_status", this.mVoipConnectionStatus);
            A11.put("user_voip_connections", this.mUserVoipConnections);
            A11.put("is_native_voip_client_bound", this.mIsNativeVoipClientBound);
            A11.put("current_party_id", this.mCurrentPartyId);
            A11.put("ms_since_last_spoken", this.mMsSinceLastSpoken);
            A11.put("time", getTimeString());
            return C1Ge.A0l(this.mVoipStack, "voip_stack", A11);
        } catch (JSONException e) {
            C0P1.A04(TAG, "Exception constructing debug info json response", e);
            return "Error";
        }
    }

    public PartyDebugInfo() {
        this(new C0rC());
    }
}
