package com.oculus.panelapp.settings.sections;

import android.annotation.TargetApi;
import android.content.Context;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.graphql.oculus.privacy.PrivacyStandardsAndPoliciesQuery;
import com.oculus.graphql.oculus.privacy.PrivacyStandardsAndPoliciesResponse;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.privacy.PrivacyGraphQLUtil;
import com.oculus.panelapp.settings.sections.privacy.PrivacySettingsUtil;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsNavigationActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.vrshell.util.DeviceProperties;
import java.util.List;
import java.util.Objects;
import java.util.Optional;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Collectors;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsPrivacySafetyAndLegalSection extends SettingsSection {
    private final Context mContext;
    private final SettingsPanelApp mPanelApp;
    private final Runnable mRefreshView;

    @Nullable
    private final SettingsProvider mSettingsProvider;

    public SettingsPrivacySafetyAndLegalSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.PRIVACY_COMMUNITY_STANDARDS, context);
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mSettingsProvider = SettingsProvider.getInstance();
        PrivacyGraphQLUtil.makeSafetyAndLegalQuery(this.mContext, this.mPanelApp.getOkHttpClient(), this.mPanelApp.getAccessToken(), PrivacyStandardsAndPoliciesQuery.create(), new AnonymousClass1());
    }

    /* renamed from: com.oculus.panelapp.settings.sections.SettingsPrivacySafetyAndLegalSection$1, reason: invalid class name */
    class AnonymousClass1 implements FutureCallback<IGraphQLResult<PrivacyStandardsAndPoliciesResponse>> {
        AnonymousClass1() {
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        @TargetApi(24)
        public void onSuccess(@Nullable IGraphQLResult<PrivacyStandardsAndPoliciesResponse> iGraphQLResult) {
            SettingsPrivacySafetyAndLegalSection.this.addSettingsItems((List) ((ImmutableList) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$G29vjWp5Syqj0q-zzOopB9Z7Mlc
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return (PrivacyStandardsAndPoliciesResponse) ((IGraphQLResult) obj).getResult();
                }
            }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$mtDxZ6Ue5J2MX61uSMFsVHgeC_M
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((PrivacyStandardsAndPoliciesResponse) obj).getCommunityStandardsAndLegalPoliciesStrings();
                }
            }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$0oxvpijN9uzyxfTMO7mrDKJXelc
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings) obj).getStandardAndPolicyLinks();
                }
            }).orElse(ImmutableList.of())).stream().map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsPrivacySafetyAndLegalSection$1$GtcA7mFlU-s_QPFiaVcCQMnxtPA
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return this.f$0.lambda$onSuccess$0$SettingsPrivacySafetyAndLegalSection$1((PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings.StandardAndPolicyLinks) obj);
                }
            }).filter(new Predicate() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$gxtD2QwyN57mGNDcNnoEohxPTjI
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return Objects.nonNull((BaseUISettingsItem.Builder) obj);
                }
            }).collect(Collectors.toList()));
            SettingsPrivacySafetyAndLegalSection settingsPrivacySafetyAndLegalSection = SettingsPrivacySafetyAndLegalSection.this;
            settingsPrivacySafetyAndLegalSection.addSettingsItem(settingsPrivacySafetyAndLegalSection.getHealthAndSafety());
            SettingsPrivacySafetyAndLegalSection.this.mPanelApp.getUiThreadExecutor().execute(SettingsPrivacySafetyAndLegalSection.this.mRefreshView);
        }

        public /* synthetic */ BaseUISettingsItem.Builder lambda$onSuccess$0$SettingsPrivacySafetyAndLegalSection$1(PrivacyStandardsAndPoliciesResponse.CommunityStandardsAndLegalPoliciesStrings.StandardAndPolicyLinks standardAndPolicyLinks) {
            return SettingsPrivacySafetyAndLegalSection.this.getNavigationSettingItem(standardAndPolicyLinks.getDescription(), standardAndPolicyLinks.getUri());
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onFailure(Throwable th) {
            SettingsPanelApp settingsPanelApp = SettingsPrivacySafetyAndLegalSection.this.mPanelApp;
            Context context = SettingsPrivacySafetyAndLegalSection.this.mContext;
            SettingsPrivacySafetyAndLegalSection settingsPrivacySafetyAndLegalSection = SettingsPrivacySafetyAndLegalSection.this;
            PrivacySettingsUtil.showError(settingsPanelApp, context, settingsPrivacySafetyAndLegalSection, settingsPrivacySafetyAndLegalSection.mRefreshView);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public BaseUISettingsItem.Builder getNavigationSettingItem(@Nullable String str, @Nullable String str2) {
        if (str == null || str2 == null) {
            return null;
        }
        return new SettingsItem.Builder(this.mContext).withTitle(str).withSubtitle(str2).withSettingsActionType(new SettingsNavigationActionType.Builder().withLink(this.mPanelApp, str2));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public BaseUISettingsItem.Builder getHealthAndSafety() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.ABOUT_HEALTH_AND_SAFETY.getId()).withTitle(R.string.settings_about_section_healthy_and_safety_title).withSettingsActionType(new SettingsNavigationActionType.Builder().withSystemUXRoute(this.mPanelApp, DeviceProperties.getHealthAndSafetySystemUXRoute(), ""));
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.mContext, this.mPanelApp).logSettingsSectionDestroyed(getTitle());
    }
}
