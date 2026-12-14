package com.oculus.panelapp.parties.views;

import android.content.Context;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse;
import com.oculus.panelapp.parties.BR;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import java.util.Map;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C1FD;
import kotlin.C1Gc;
import kotlin.C3EU;
import kotlin.C3EW;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartiesPreRingViewModel extends C3xn implements ViewModelLifecycle {
    public static final String LOGGER_APP_NAME_KEY = "app_name";
    public static final String LOGGER_INVITE_TYPE_KEY = "invite_type";
    public static final String LOGGER_INVITE_TYPE_VALUE_APP_DESTINATION = "app_destination";
    public static final String LOGGER_INVITE_TYPE_VALUE_HOME = "home";
    public static final String LOGGER_INVITE_TYPE_VALUE_PARTY = "party";
    public static final int MAX_NAMES_TO_SHOW = 2;
    public static final String SHELL_ENVIRONMENT = "ShellEnvironment";
    public static final String TAG = LoggingUtil.tag(PartiesPreRingViewModel.class);

    @Nullable
    public String mAppName;
    public Context mContext;
    public boolean mIsAutoDestinationEnabled;
    public boolean mIsDestinationPreviewVisible;
    public boolean mIsHomeEnabled;
    public boolean mIsJoinable;
    public int mRemainingSeconds;
    public boolean mShouldDisplayOculusToMetaRebranding;

    @Nullable
    public String mSource;

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    @Bindable
    public boolean getIsDestinationPreviewVisible() {
        return this.mIsDestinationPreviewVisible;
    }

    public Map<String, String> getPreRingLoggingExtras() {
        String str;
        if (this.mIsHomeEnabled && SHELL_ENVIRONMENT.equals(this.mAppName)) {
            str = LOGGER_INVITE_TYPE_VALUE_HOME;
        } else {
            if (!TextUtils.isEmpty(this.mAppName) && this.mIsJoinable) {
                String str2 = this.mAppName;
                String str3 = this.mSource;
                if (str3 == null) {
                    str3 = "";
                }
                C1FD.A01(LOGGER_INVITE_TYPE_KEY, LOGGER_INVITE_TYPE_VALUE_APP_DESTINATION);
                C1FD.A01(LOGGER_APP_NAME_KEY, str2);
                return RegularImmutableMap.A00(new Object[]{LOGGER_INVITE_TYPE_KEY, LOGGER_INVITE_TYPE_VALUE_APP_DESTINATION, LOGGER_APP_NAME_KEY, str2, "source", str3}, 3);
            }
            str = "party";
        }
        return ImmutableMap.A03(LOGGER_INVITE_TYPE_KEY, str);
    }

    @Bindable
    public CharSequence getRingingText() {
        return (this.mIsHomeEnabled && SHELL_ENVIRONMENT.equals(this.mAppName)) ? C3EU.A00(new C3EW() { // from class: com.oculus.panelapp.parties.views.PartiesPreRingViewModel$$ExternalSyntheticLambda0
            @Override // kotlin.C3EW
            public final String buildString(String[] strArr) {
                return PartiesPreRingViewModel.this.m612xa67eb8a3(strArr);
            }
        }, new String[0]) : (!TextUtils.isEmpty(this.mAppName) && this.mIsJoinable && this.mIsAutoDestinationEnabled) ? C3EU.A00(new C3EW() { // from class: com.oculus.panelapp.parties.views.PartiesPreRingViewModel$$ExternalSyntheticLambda1
            @Override // kotlin.C3EW
            public final String buildString(String[] strArr) {
                return PartiesPreRingViewModel.this.m613xb7348564(strArr);
            }
        }, new String[0]) : this.mIsHomeEnabled ? C3EU.A00(new C3EW() { // from class: com.oculus.panelapp.parties.views.PartiesPreRingViewModel$$ExternalSyntheticLambda2
            @Override // kotlin.C3EW
            public final String buildString(String[] strArr) {
                return PartiesPreRingViewModel.this.m614xc7ea5225(strArr);
            }
        }, new String[0]) : C3EU.A00(new C3EW() { // from class: com.oculus.panelapp.parties.views.PartiesPreRingViewModel$$ExternalSyntheticLambda3
            @Override // kotlin.C3EW
            public final String buildString(String[] strArr) {
                return PartiesPreRingViewModel.this.m615xd8a01ee6(strArr);
            }
        }, new String[0]);
    }

    @Bindable
    public boolean getShouldDisplayOculusToMetaRebranding() {
        return this.mShouldDisplayOculusToMetaRebranding;
    }

    /* renamed from: lambda$getRingingText$0$com-oculus-panelapp-parties-views-PartiesPreRingViewModel, reason: not valid java name */
    public /* synthetic */ String m612xa67eb8a3(String[] strArr) {
        return C1Gc.A0q(this.mContext.getResources(), Integer.valueOf(this.mRemainingSeconds), R.string.invite_to_home_starting_in_seconds);
    }

    /* renamed from: lambda$getRingingText$1$com-oculus-panelapp-parties-views-PartiesPreRingViewModel, reason: not valid java name */
    public /* synthetic */ String m613xb7348564(String[] strArr) {
        return this.mContext.getResources().getString(R.string.invite_to_destination_starting_in_seconds, AnonymousClass001.A1b(this.mAppName, this.mRemainingSeconds));
    }

    /* renamed from: lambda$getRingingText$2$com-oculus-panelapp-parties-views-PartiesPreRingViewModel, reason: not valid java name */
    public /* synthetic */ String m614xc7ea5225(String[] strArr) {
        return C1Gc.A0q(this.mContext.getResources(), Integer.valueOf(this.mRemainingSeconds), R.string.invite_to_home_starting_in_seconds);
    }

    /* renamed from: lambda$getRingingText$3$com-oculus-panelapp-parties-views-PartiesPreRingViewModel, reason: not valid java name */
    public /* synthetic */ String m615xd8a01ee6(String[] strArr) {
        return C1Gc.A0q(this.mContext.getResources(), Integer.valueOf(this.mRemainingSeconds), R.string.party_starting_in_seconds);
    }

    public void setAudioOnly(boolean z) {
        boolean z2 = !z;
        this.mIsHomeEnabled &= z2;
        this.mIsAutoDestinationEnabled = z2 & this.mIsAutoDestinationEnabled;
    }

    public void setIsDestinationPreviewVisible(boolean z) {
        this.mIsDestinationPreviewVisible = z;
        notifyPropertyChanged(BR.isDestinationPreviewVisible);
    }

    public void setRemainingSeconds(int i) {
        this.mRemainingSeconds = i;
        notifyPropertyChanged(BR.ringingText);
    }

    public void setShouldDisplayOculusToMetaRebranding(boolean z) {
        this.mShouldDisplayOculusToMetaRebranding = z;
        notifyPropertyChanged(BR.shouldDisplayOculusToMetaRebranding);
    }

    public void setSource(@Nullable String str) {
        this.mSource = str;
    }

    public PartiesPreRingViewModel(Context context, boolean z, boolean z2) {
        this.mContext = context;
        this.mIsHomeEnabled = z;
        this.mIsAutoDestinationEnabled = z2;
    }

    public void setUserQueryResponse(@Nullable FetchMultipleUserProfilesQueryResponse fetchMultipleUserProfilesQueryResponse) {
        this.mAppName = (String) AnonymousClass001.A0R(Optional.ofNullable(fetchMultipleUserProfilesQueryResponse).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesPreRingViewModel$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((FetchMultipleUserProfilesQueryResponse) obj).getMe();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesPreRingViewModel$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((FetchMultipleUserProfilesQueryResponse.Me) obj).getMostRecentPresence();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesPreRingViewModel$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence) obj).getApplication();
            }
        }), new Function() { // from class: com.oculus.panelapp.parties.views.PartiesPreRingViewModel$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.Application) obj).getDisplayName();
            }
        });
        this.mIsJoinable = AnonymousClass001.A1Y(Optional.ofNullable(fetchMultipleUserProfilesQueryResponse).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesPreRingViewModel$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((FetchMultipleUserProfilesQueryResponse) obj).getMe();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesPreRingViewModel$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Boolean.valueOf(((FetchMultipleUserProfilesQueryResponse.Me) obj).getIsGroupLaunchJoinable());
            }
        }).orElse(C1Gc.A0h()));
        notifyPropertyChanged(BR.ringingText);
    }
}
