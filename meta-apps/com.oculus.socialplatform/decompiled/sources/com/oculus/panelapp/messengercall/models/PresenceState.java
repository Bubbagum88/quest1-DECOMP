package com.oculus.panelapp.messengercall.models;

import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import com.oculus.graphql.oculus.enums.GraphQLApplicationPlatformEnum;
import com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse;
import java.time.Clock;
import java.time.Instant;
import java.util.Arrays;
import java.util.Optional;
import java.util.function.Function;
import java.util.function.Predicate;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C1Gd;
import kotlin.C1Ge;
import org.json.JSONException;
import org.json.JSONObject;

@RequiresApi(api = 26)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PresenceState {
    public static final long PRESENCE_DATA_BACKOFF_TIME = 5000;
    public static final String TAG = LoggingUtil.tag(PresenceState.class);
    public static Clock sClock = Clock.systemUTC();

    @Nullable
    public String mCurrentApplication;
    public long mLastUpdated;

    @Nullable
    public String mLaunchParams;

    @Nullable
    public String mPackageName;

    public boolean equals(@Nullable Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof PresenceState)) {
            return false;
        }
        PresenceState presenceState = (PresenceState) obj;
        return StrangerSocialUser$$ExternalSyntheticBackport0.m(presenceState.mCurrentApplication, this.mCurrentApplication) && StrangerSocialUser$$ExternalSyntheticBackport0.m(Long.valueOf(presenceState.mLastUpdated), Long.valueOf(this.mLastUpdated)) && StrangerSocialUser$$ExternalSyntheticBackport0.m(presenceState.mLaunchParams, this.mLaunchParams) && StrangerSocialUser$$ExternalSyntheticBackport0.m(presenceState.mPackageName, this.mPackageName);
    }

    public static void setClock(Clock clock) {
        sClock = clock;
    }

    public void extendExpiration() {
        this.mLastUpdated = Instant.now(sClock).toEpochMilli();
    }

    @Nullable
    public String getCurrentApplication() {
        return this.mCurrentApplication;
    }

    public long getLastUpdated() {
        return this.mLastUpdated;
    }

    @Nullable
    public String getLaunchParams() {
        return this.mLaunchParams;
    }

    @Nullable
    public String getPackageName() {
        return this.mPackageName;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{Long.valueOf(this.mLastUpdated), this.mCurrentApplication, this.mPackageName, this.mLaunchParams});
    }

    public boolean isExpired() {
        return this.mLastUpdated < Instant.now(sClock).toEpochMilli() - 5000;
    }

    public PresenceState(@Nullable CallParticipantsPresenceQueryResponse.UserOrBlockedUser userOrBlockedUser) {
        this.mLastUpdated = Instant.now(sClock).toEpochMilli();
        CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser inlineUser = (CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser) Optional.ofNullable(userOrBlockedUser).map(new Function() { // from class: com.oculus.panelapp.messengercall.models.PresenceState$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CallParticipantsPresenceQueryResponse.UserOrBlockedUser) obj).asInlineUser();
            }
        }).orElse(null);
        CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence mostRecentPresence = (CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence) C1Ge.A0c(null, Optional.ofNullable(inlineUser), new Function() { // from class: com.oculus.panelapp.messengercall.models.PresenceState$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser) obj).getMostRecentPresence();
            }
        });
        if (mostRecentPresence == null || !mostRecentPresence.getIsCurrent() || mostRecentPresence.getApplication() == null) {
            return;
        }
        this.mCurrentApplication = mostRecentPresence.getApplication().getDisplayName();
        if (inlineUser.getIsPresenceDeeplinkJoinable()) {
            try {
                JSONObject A11 = C1Gd.A11();
                String launchParamsAsJsonString = mostRecentPresence.getLaunchParamsAsJsonString();
                if (launchParamsAsJsonString != null) {
                    this.mLaunchParams = C1Ge.A0l(C1Ge.A0t(launchParamsAsJsonString), "ovr_social_launch", A11);
                }
            } catch (JSONException e) {
                C0P1.A04(TAG, "launchParams not valid", e);
            }
            this.mPackageName = C1Gd.A0s(null, mostRecentPresence.getVrAppsForDeeplinkTarget().stream().filter(new Predicate() { // from class: com.oculus.panelapp.messengercall.models.PresenceState$$ExternalSyntheticLambda3
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    boolean A1Z;
                    A1Z = AnonymousClass001.A1Z(((CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence.VrAppsForDeeplinkTarget) obj).getVrPlatform(), GraphQLApplicationPlatformEnum.ANDROID_6DOF);
                    return A1Z;
                }
            }).map(new Function() { // from class: com.oculus.panelapp.messengercall.models.PresenceState$$ExternalSyntheticLambda0
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence.VrAppsForDeeplinkTarget) obj).getPackageName();
                }
            }).findFirst());
        }
    }

    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("{");
        A0j.append("packageName=");
        A0j.append(this.mPackageName);
        A0j.append(",");
        A0j.append("launchParams=");
        A0j.append(this.mLaunchParams);
        A0j.append(",");
        A0j.append("currentApplication=");
        A0j.append(this.mCurrentApplication);
        A0j.append(",");
        A0j.append("lastUpdated=");
        A0j.append(this.mLastUpdated);
        return AnonymousClass001.A0Z("}", A0j);
    }

    public PresenceState() {
        this(null);
    }
}
