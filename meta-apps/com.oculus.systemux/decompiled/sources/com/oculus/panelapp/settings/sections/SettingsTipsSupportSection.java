package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.util.Log;
import android.util.Pair;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.bugreporter.util.VideoBufferUtil;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsNavigationActionType;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: SettingsTipsSupportSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsTipsSupportSection extends SettingsSection {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final String SUPPORT_LINK = "https://support.oculus.com/";

    @NotNull
    private static final String TAG = "SettingsTipsSupportSection";

    @NotNull
    private final Context context;

    @NotNull
    private final SettingsPanelApp panelApp;
    private final Pair<Boolean, Boolean> pref;

    @NotNull
    private final PreferencesManager preferencesManager;

    @NotNull
    private final String setKey;

    @NotNull
    private final SettingsProvider settingsProvider;
    private final boolean vbEnabled;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0053  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public SettingsTipsSupportSection(@org.jetbrains.annotations.NotNull android.content.Context r2, @org.jetbrains.annotations.NotNull com.oculus.panelapp.settings.SettingsPanelApp r3) {
        /*
            r1 = this;
            java.lang.String r0 = "context"
            kotlin.jvm.internal.Intrinsics.checkNotNullParameter(r2, r0)
            java.lang.String r0 = "panelApp"
            kotlin.jvm.internal.Intrinsics.checkNotNullParameter(r3, r0)
            com.oculus.common.settings.SettingsSectionNames r0 = com.oculus.common.settings.SettingsSectionNames.TIPS_AND_SUPPORT
            r1.<init>(r0, r2)
            r1.context = r2
            r1.panelApp = r3
            com.oculus.common.settings.SettingsProvider r2 = com.oculus.common.settings.SettingsProvider.getInstance()
            java.lang.String r3 = "getInstance()"
            kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r2, r3)
            r1.settingsProvider = r2
            com.oculus.os.PreferencesManager r2 = new com.oculus.os.PreferencesManager
            r2.<init>()
            r1.preferencesManager = r2
            com.oculus.os.PreferencesManager r2 = r1.preferencesManager
            java.lang.String r3 = "abuse_video_buffer_enabled"
            android.util.Pair r2 = r2.getBoolean(r3)
            r1.pref = r2
            android.util.Pair<java.lang.Boolean, java.lang.Boolean> r2 = r1.pref
            java.lang.Object r2 = r2.first
            java.lang.String r3 = "pref.first"
            kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r2, r3)
            java.lang.Boolean r2 = (java.lang.Boolean) r2
            boolean r2 = r2.booleanValue()
            if (r2 == 0) goto L53
            android.util.Pair<java.lang.Boolean, java.lang.Boolean> r2 = r1.pref
            java.lang.Object r2 = r2.second
            java.lang.String r3 = "pref.second"
            kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r2, r3)
            java.lang.Boolean r2 = (java.lang.Boolean) r2
            boolean r2 = r2.booleanValue()
            if (r2 == 0) goto L53
            r2 = 1
            goto L54
        L53:
            r2 = 0
        L54:
            r1.vbEnabled = r2
            java.lang.String r2 = "bug_report_buffer_is_recording"
            r1.setKey = r2
            boolean r2 = r1.vbEnabled
            if (r2 == 0) goto L60
            r2 = 3
            goto L61
        L60:
            r2 = 2
        L61:
            java.util.ArrayList r3 = new java.util.ArrayList
            r3.<init>(r2)
            java.util.List r3 = (java.util.List) r3
            android.content.Context r2 = r1.context
            com.oculus.panelapp.settings.SettingsPanelApp r0 = r1.panelApp
            com.oculus.panelapp.settings.ui.BaseUISettingsItem$Builder r2 = r1.getBugReport(r2, r0)
            r3.add(r2)
            boolean r2 = r1.vbEnabled
            if (r2 == 0) goto L82
            android.content.Context r2 = r1.context
            com.oculus.panelapp.settings.SettingsPanelApp r0 = r1.panelApp
            com.oculus.panelapp.settings.ui.BaseUISettingsItem$Builder r2 = r1.getBugReportVideoBufferToggle(r2, r0)
            r3.add(r2)
        L82:
            android.content.Context r2 = r1.context
            com.oculus.panelapp.settings.SettingsPanelApp r0 = r1.panelApp
            com.oculus.panelapp.settings.ui.BaseUISettingsItem$Builder r2 = r1.getSupport(r2, r0)
            r3.add(r2)
            r1.addSettingsItems(r3)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.SettingsTipsSupportSection.<init>(android.content.Context, com.oculus.panelapp.settings.SettingsPanelApp):void");
    }

    private final BaseUISettingsItem.Builder getBugReport(Context context, SettingsPanelApp settingsPanelApp) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.SYSTEM_BUG_REPORT).withSubtitle(R.string.settings_about_section_bug_report_subtitle).withSettingsActionType(new SettingsNavigationActionType.Builder().withSystemUXRoute(settingsPanelApp, SystemUXRoute.BUG_REPORT, ""));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(context, setting…mUXRoute.BUG_REPORT, \"\"))");
        return builderWithSettingsActionType;
    }

    private final BaseUISettingsItem.Builder getBugReportVideoBufferToggle(final Context context, SettingsPanelApp settingsPanelApp) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.SYSTEM_BUG_REPORT_VIDEO_BUFFER).withSubtitle(R.string.settings_about_section_bug_report_video_buffer_subtitle).withSettingsActionType(new SettingsToggleActionType.Builder().withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsTipsSupportSection.getBugReportVideoBufferToggle.1
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, @NotNull SettingsToggleActionType toggle) {
                Intrinsics.checkNotNullParameter(toggle, "toggle");
                StringBuilder sb = new StringBuilder();
                sb.append("getBugReportVideoBufferToggle ");
                sb.append(z ? "enabling" : "disabling");
                Log.i(SettingsTipsSupportSection.TAG, sb.toString());
                if (z) {
                    VideoBufferUtil.INSTANCE.initVideoBuffer(context);
                } else {
                    VideoBufferUtil.INSTANCE.destroyVideoBuffer(context);
                }
            }
        }).withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsTipsSupportSection.getBugReportVideoBufferToggle.2
            /* JADX WARN: Removed duplicated region for block: B:7:0x0026  */
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final boolean get() {
                /*
                    r3 = this;
                    com.oculus.panelapp.settings.sections.SettingsTipsSupportSection r0 = com.oculus.panelapp.settings.sections.SettingsTipsSupportSection.this
                    com.oculus.os.PreferencesManager r0 = com.oculus.panelapp.settings.sections.SettingsTipsSupportSection.access$getPreferencesManager$p(r0)
                    com.oculus.panelapp.settings.sections.SettingsTipsSupportSection r1 = com.oculus.panelapp.settings.sections.SettingsTipsSupportSection.this
                    java.lang.String r1 = com.oculus.panelapp.settings.sections.SettingsTipsSupportSection.access$getSetKey$p(r1)
                    android.util.Pair r0 = r0.getBoolean(r1)
                    if (r0 == 0) goto L26
                    java.lang.Object r1 = r0.first
                    java.lang.String r2 = "data.first"
                    kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r1, r2)
                    java.lang.Boolean r1 = (java.lang.Boolean) r1
                    boolean r1 = r1.booleanValue()
                    if (r1 == 0) goto L26
                    java.lang.Object r0 = r0.second
                    java.lang.Boolean r0 = (java.lang.Boolean) r0
                    goto L2b
                L26:
                    r0 = 0
                    java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
                L2b:
                    java.lang.String r1 = "ret"
                    kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r0, r1)
                    boolean r0 = r0.booleanValue()
                    return r0
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.SettingsTipsSupportSection.AnonymousClass2.get():boolean");
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "private fun getBugReport…et\n                })\n  }");
        return builderWithSettingsActionType;
    }

    private final BaseUISettingsItem.Builder getSupport(Context context, SettingsPanelApp settingsPanelApp) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.SYSTEM_SUPPORT).withSettingsActionType(new SettingsNavigationActionType.Builder().withLink(settingsPanelApp, SUPPORT_LINK));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(context, setting…(panelApp, SUPPORT_LINK))");
        return builderWithSettingsActionType;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.context, this.panelApp).logSettingsSectionDestroyed(getTitle());
    }

    /* compiled from: SettingsTipsSupportSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
