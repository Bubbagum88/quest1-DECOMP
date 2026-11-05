package com.oculus.panelapp.bugreporter.common;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.graphql.facebook.calls.BlockSource;
import com.oculus.graphql.facebook.calls.FriendingChannel;
import com.oculus.graphql.oculus.calls.VRFollowRequestSource;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.panelapp.bugreporter.BugReporterPanelApp;
import com.oculus.panelapp.bugreporter.R;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.PackageUtil;
import java.util.ArrayList;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'RLR_WORKSPACE' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByField(EnumVisitor.java:372)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByWrappedInsn(EnumVisitor.java:337)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:322)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInvoke(EnumVisitor.java:293)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:266)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* compiled from: BugCategory.kt */
@Metadata
/* loaded from: classes2.dex */
public final class BugCategory {
    public static final BugCategory ANDROID_NATIVE;
    public static final BugCategory AUDIO;
    public static final BugCategory BROWSER;
    public static final BugCategory CAMERA;
    public static final BugCategory CONTROLLERS;
    public static final BugCategory EXPLORE;
    public static final BugCategory FACE_EYE_TRACKING;
    public static final BugCategory FRIENDS;
    public static final BugCategory GUARDIAN;
    public static final BugCategory HAND_TRACKING;
    public static final BugCategory HORIZON_WORLDS;
    public static final BugCategory LIBRARY;

    @NotNull
    public static final String LIBRARY_SERVICE_NAME = "com.oculus.panelapp.library.LibraryPanelService";
    public static final BugCategory LINK;
    public static final BugCategory LOCALIZATION;
    public static final BugCategory MESSENGER;

    @NotNull
    public static final String MESSENGER_SERVICE_NAME = "com.oculus.panelapp.people.FBPeopleTabletPanelService";
    public static final BugCategory MOVE;
    public static final BugCategory MR_PLAYER;
    public static final BugCategory NOTIFICATIONS;

    @NotNull
    public static final String NOTIFICATIONS_SERVICE_NAME = "com.oculus.panelapp.notifications.NotificationsPanelService";
    public static final BugCategory OTHER;
    public static final BugCategory PROFILE;
    public static final BugCategory PWA;
    public static final BugCategory REMOTE_DISPLAY;
    public static final BugCategory RLR_WORKSPACE;
    public static final BugCategory SCOREBOARDS;
    public static final BugCategory SEARCH;
    public static final BugCategory SETTINGS;

    @NotNull
    public static final String SETTINGS_SERVICE_NAME = "com.oculus.panelapp.settings.SettingsPanelService";
    public static final BugCategory SHARING;

    @NotNull
    public static final String SHARING_SERVICE_NAME = "com.oculus.panelapp.sharing.SharingPanelService";
    public static final BugCategory STORE;
    public static final BugCategory THIRD_PARTY;
    public static final BugCategory TIMER;
    public static final BugCategory TV;
    public static final BugCategory UNIVERSAL_MEDIA_CONTROLS;
    public static final BugCategory UNIVERSAL_MENU;
    public static final BugCategory VENUES;
    public static final BugCategory VOICE_COMMANDS;
    public static final BugCategory VOICE_DICTATION;
    public static final BugCategory WORKROOMS;

    @NotNull
    private final String defaultDescription;
    private final long id;
    private final boolean internalOnly;
    private final int labelId;
    public static final BugCategory SELECT_CATEGORY = new BugCategory("SELECT_CATEGORY", 0, -1, R.string.bug_report_category_select, false, null, 12, null);
    public static final BugCategory COPRESENCE = new BugCategory("COPRESENCE", 17, 922026132078180L, R.string.bug_report_category_copresence, true, "Issue encountered during copresence session");
    private static final /* synthetic */ BugCategory[] $VALUES = $values();

    @NotNull
    public static final Companion Companion = new Companion(null);

    private static final /* synthetic */ BugCategory[] $values() {
        return new BugCategory[]{SELECT_CATEGORY, RLR_WORKSPACE, THIRD_PARTY, PWA, EXPLORE, PROFILE, SEARCH, STORE, UNIVERSAL_MENU, LIBRARY, FRIENDS, MESSENGER, SHARING, CAMERA, NOTIFICATIONS, SETTINGS, GUARDIAN, COPRESENCE, AUDIO, VOICE_COMMANDS, VOICE_DICTATION, BROWSER, TV, VENUES, MOVE, SCOREBOARDS, LINK, LOCALIZATION, TIMER, WORKROOMS, CONTROLLERS, HORIZON_WORLDS, HAND_TRACKING, FACE_EYE_TRACKING, ANDROID_NATIVE, MR_PLAYER, REMOTE_DISPLAY, UNIVERSAL_MEDIA_CONTROLS, OTHER};
    }

    @JvmStatic
    @NotNull
    public static final BugCategory fromActiveComponent(@NotNull String str, @NotNull String str2, @NotNull BugReporterPanelApp bugReporterPanelApp) {
        return Companion.fromActiveComponent(str, str2, bugReporterPanelApp);
    }

    @JvmStatic
    @NotNull
    public static final ArrayList<BugCategory> getEnabledValues(boolean z, @NotNull Context context, @NotNull BugReporterPanelApp bugReporterPanelApp) {
        return Companion.getEnabledValues(z, context, bugReporterPanelApp);
    }

    @JvmStatic
    @NotNull
    public static final BugCategory getImmersiveAppCategory(@NotNull String str) {
        return Companion.getImmersiveAppCategory(str);
    }

    @JvmStatic
    public static final boolean isAppInstalledBlocking(@NotNull Context context, @NotNull String str) {
        return Companion.isAppInstalledBlocking(context, str);
    }

    public static BugCategory valueOf(String str) {
        return (BugCategory) Enum.valueOf(BugCategory.class, str);
    }

    public static BugCategory[] values() {
        return (BugCategory[]) $VALUES.clone();
    }

    private BugCategory(String str, int i, long j, int i2, boolean z, String str2) {
        this.id = j;
        this.labelId = i2;
        this.internalOnly = z;
        this.defaultDescription = str2;
    }

    /* synthetic */ BugCategory(String str, int i, long j, int i2, boolean z, String str2, int i3, DefaultConstructorMarker defaultConstructorMarker) {
        this(str, i, j, i2, (i3 & 4) != 0 ? false : z, (i3 & 8) != 0 ? "" : str2);
    }

    public final long getId() {
        return this.id;
    }

    public final int getLabelId() {
        return this.labelId;
    }

    public final boolean getInternalOnly() {
        return this.internalOnly;
    }

    @NotNull
    public final String getDefaultDescription() {
        return this.defaultDescription;
    }

    static {
        boolean z = false;
        String str = null;
        int i = 12;
        DefaultConstructorMarker defaultConstructorMarker = null;
        RLR_WORKSPACE = new BugCategory("RLR_WORKSPACE", 1, 725616955392450L, R.string.bug_report_category_rlr_workspace, z, str, i, defaultConstructorMarker);
        boolean z2 = false;
        String str2 = null;
        int i2 = 12;
        DefaultConstructorMarker defaultConstructorMarker2 = null;
        THIRD_PARTY = new BugCategory("THIRD_PARTY", 2, 1581534861914814L, R.string.bug_report_category_third_party, z2, str2, i2, defaultConstructorMarker2);
        PWA = new BugCategory("PWA", 3, 545248076908278L, R.string.bug_report_category_pwa, z, str, i, defaultConstructorMarker);
        EXPLORE = new BugCategory("EXPLORE", 4, 1645131112370468L, R.string.bug_report_category_explore, z2, str2, i2, defaultConstructorMarker2);
        PROFILE = new BugCategory("PROFILE", 5, 533287180610100L, R.string.bug_report_category_profile, z, str, i, defaultConstructorMarker);
        SEARCH = new BugCategory("SEARCH", 6, 291338521333692L, R.string.bug_report_category_search, z2, str2, i2, defaultConstructorMarker2);
        STORE = new BugCategory("STORE", 7, 480777592860512L, R.string.bug_report_category_store, z, str, i, defaultConstructorMarker);
        UNIVERSAL_MENU = new BugCategory("UNIVERSAL_MENU", 8, 408489493442496L, R.string.bug_report_category_universal_menu, z2, str2, i2, defaultConstructorMarker2);
        LIBRARY = new BugCategory("LIBRARY", 9, 806991799798308L, R.string.bug_report_category_library, z, str, i, defaultConstructorMarker);
        FRIENDS = new BugCategory("FRIENDS", 10, 213046719727669L, R.string.bug_report_category_friends, z2, str2, i2, defaultConstructorMarker2);
        MESSENGER = new BugCategory("MESSENGER", 11, 696455407747455L, R.string.bug_report_category_messenger, z, str, i, defaultConstructorMarker);
        SHARING = new BugCategory("SHARING", 12, 2425648914353612L, R.string.bug_report_category_sharing, z2, str2, i2, defaultConstructorMarker2);
        CAMERA = new BugCategory("CAMERA", 13, 2425648914353612L, R.string.bug_report_category_camera, z, str, i, defaultConstructorMarker);
        NOTIFICATIONS = new BugCategory(BlockSource.NOTIFICATIONS, 14, 1124679407891870L, R.string.bug_report_category_notifications, z2, str2, i2, defaultConstructorMarker2);
        SETTINGS = new BugCategory("SETTINGS", 15, 114079779229687L, R.string.bug_report_category_settings, z, str, i, defaultConstructorMarker);
        GUARDIAN = new BugCategory("GUARDIAN", 16, 655389535045016L, R.string.bug_report_category_guardian, z2, str2, i2, defaultConstructorMarker2);
        AUDIO = new BugCategory("AUDIO", 18, 548722229320297L, R.string.bug_report_category_audio, z2, str2, i2, defaultConstructorMarker2);
        boolean z3 = false;
        String str3 = null;
        VOICE_COMMANDS = new BugCategory("VOICE_COMMANDS", 19, 1907936829475117L, R.string.bug_report_category_voice_commands, z3, str3, i, defaultConstructorMarker);
        VOICE_DICTATION = new BugCategory("VOICE_DICTATION", 20, 685391025660623L, R.string.bug_report_category_voice_dictation, z2, str2, i2, defaultConstructorMarker2);
        BROWSER = new BugCategory("BROWSER", 21, 493182581368648L, R.string.bug_report_category_browser, z3, str3, i, defaultConstructorMarker);
        TV = new BugCategory("TV", 22, 191123448754281L, R.string.bug_report_category_tv, z2, str2, i2, defaultConstructorMarker2);
        VENUES = new BugCategory("VENUES", 23, 1870816053237558L, R.string.bug_report_category_venues, z3, str3, i, defaultConstructorMarker);
        MOVE = new BugCategory("MOVE", 24, 719029768649341L, R.string.bug_report_category_fitness, z2, str2, i2, defaultConstructorMarker2);
        SCOREBOARDS = new BugCategory("SCOREBOARDS", 25, 321565932595351L, R.string.bug_report_category_scoreboards, z3, str3, i, defaultConstructorMarker);
        LINK = new BugCategory("LINK", 26, 879135026166919L, R.string.bug_report_category_oculus_link, z2, str2, i2, defaultConstructorMarker2);
        boolean z4 = true;
        int i3 = 8;
        LOCALIZATION = new BugCategory("LOCALIZATION", 27, 879135026166919L, R.string.bug_report_category_content_localization, z4, str3, i3, defaultConstructorMarker);
        TIMER = new BugCategory("TIMER", 28, 3633617010054369L, R.string.bug_report_category_timer, z2, str2, i2, defaultConstructorMarker2);
        WORKROOMS = new BugCategory("WORKROOMS", 29, 604338666777006L, R.string.bug_report_category_workrooms, z4, str3, i3, defaultConstructorMarker);
        CONTROLLERS = new BugCategory("CONTROLLERS", 30, 1034084100715218L, R.string.bug_report_category_controllers, z2, str2, i2, defaultConstructorMarker2);
        HORIZON_WORLDS = new BugCategory(VRFollowRequestSource.HORIZON_WORLDS, 31, 431991225336709L, R.string.bug_report_category_horizon_worlds, false, str3, 12, defaultConstructorMarker);
        HAND_TRACKING = new BugCategory("HAND_TRACKING", 32, 3200374620198952L, R.string.bug_report_category_hand_tracking, z2, str2, i2, defaultConstructorMarker2);
        FACE_EYE_TRACKING = new BugCategory("FACE_EYE_TRACKING", 33, 1611416135894226L, R.string.bug_report_category_face_eye_tracking, true, str3, 8, defaultConstructorMarker);
        boolean z5 = true;
        int i4 = 8;
        ANDROID_NATIVE = new BugCategory("ANDROID_NATIVE", 34, 442149014337039L, R.string.bug_report_category_android_native_2d_app, z5, str2, i4, defaultConstructorMarker2);
        MR_PLAYER = new BugCategory("MR_PLAYER", 35, 1081591246088309L, R.string.bug_report_category_mr_player, false, str3, 12, defaultConstructorMarker);
        REMOTE_DISPLAY = new BugCategory("REMOTE_DISPLAY", 36, 803447337670982L, R.string.bug_report_category_remote_display, z5, str2, i4, defaultConstructorMarker2);
        UNIVERSAL_MEDIA_CONTROLS = new BugCategory("UNIVERSAL_MEDIA_CONTROLS", 37, 1321286385277212L, R.string.bug_report_category_universal_media_controls, true, str3, 8, defaultConstructorMarker);
        OTHER = new BugCategory(FriendingChannel.OTHER, 38, 793062804509072L, R.string.bug_report_category_other, false, str2, 12, defaultConstructorMarker2);
    }

    /* compiled from: BugCategory.kt */
    @Metadata
    public static final class Companion {

        /* compiled from: BugCategory.kt */
        @Metadata
        public /* synthetic */ class WhenMappings {
            public static final /* synthetic */ int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[BugCategory.values().length];
                try {
                    iArr[BugCategory.TIMER.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[BugCategory.WORKROOMS.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                try {
                    iArr[BugCategory.HORIZON_WORLDS.ordinal()] = 3;
                } catch (NoSuchFieldError unused3) {
                }
                try {
                    iArr[BugCategory.MR_PLAYER.ordinal()] = 4;
                } catch (NoSuchFieldError unused4) {
                }
                try {
                    iArr[BugCategory.RLR_WORKSPACE.ordinal()] = 5;
                } catch (NoSuchFieldError unused5) {
                }
                try {
                    iArr[BugCategory.SHARING.ordinal()] = 6;
                } catch (NoSuchFieldError unused6) {
                }
                try {
                    iArr[BugCategory.CAMERA.ordinal()] = 7;
                } catch (NoSuchFieldError unused7) {
                }
                $EnumSwitchMapping$0 = iArr;
            }
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        @VisibleForTesting
        public static /* synthetic */ void getLIBRARY_SERVICE_NAME$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getMESSENGER_SERVICE_NAME$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getNOTIFICATIONS_SERVICE_NAME$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getSETTINGS_SERVICE_NAME$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getSHARING_SERVICE_NAME$annotations() {
        }

        private Companion() {
        }

        @JvmStatic
        public final boolean isAppInstalledBlocking(@NotNull Context context, @NotNull String packageName) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(packageName, "packageName");
            App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(context, packageName);
            return application_BLOCKING != null && application_BLOCKING.status == AppStatus.INSTALLED;
        }

        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        /* JADX WARN: Removed duplicated region for block: B:31:0x0078  */
        @kotlin.jvm.JvmStatic
        @org.jetbrains.annotations.NotNull
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final java.util.ArrayList<com.oculus.panelapp.bugreporter.common.BugCategory> getEnabledValues(boolean r8, @org.jetbrains.annotations.NotNull android.content.Context r9, @org.jetbrains.annotations.NotNull com.oculus.panelapp.bugreporter.BugReporterPanelApp r10) {
            /*
                r7 = this;
                java.lang.String r0 = "context"
                kotlin.jvm.internal.Intrinsics.checkNotNullParameter(r9, r0)
                java.lang.String r0 = "panelApp"
                kotlin.jvm.internal.Intrinsics.checkNotNullParameter(r10, r0)
                java.util.ArrayList r0 = new java.util.ArrayList
                r0.<init>()
                com.oculus.panelapp.bugreporter.common.BugCategory[] r1 = com.oculus.panelapp.bugreporter.common.BugCategory.values()
                int r2 = r1.length
                r3 = 0
            L15:
                if (r3 >= r2) goto L7e
                r4 = r1[r3]
                boolean r5 = r4.getInternalOnly()
                if (r5 == 0) goto L21
                if (r8 == 0) goto L7b
            L21:
                int[] r5 = com.oculus.panelapp.bugreporter.common.BugCategory.Companion.WhenMappings.$EnumSwitchMapping$0
                int r6 = r4.ordinal()
                r5 = r5[r6]
                switch(r5) {
                    case 1: goto L6f;
                    case 2: goto L66;
                    case 3: goto L5d;
                    case 4: goto L54;
                    case 5: goto L4b;
                    case 6: goto L3c;
                    case 7: goto L2d;
                    default: goto L2c;
                }
            L2c:
                goto L78
            L2d:
                android.content.Context r5 = r10.getContext()
                com.oculus.common.gatekeepers.SystemUXDeviceConfig r6 = com.oculus.common.gatekeepers.SystemUXDeviceConfig.OCULUS_CASTING__META_QUEST_CAMERA_PANEL_ENABLED
                com.oculus.deviceconfigclient.DeviceConfigMC r6 = (com.oculus.deviceconfigclient.DeviceConfigMC) r6
                boolean r5 = com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r5, r6)
                if (r5 != 0) goto L78
                goto L7b
            L3c:
                android.content.Context r5 = r10.getContext()
                com.oculus.common.gatekeepers.SystemUXDeviceConfig r6 = com.oculus.common.gatekeepers.SystemUXDeviceConfig.OCULUS_CASTING__META_QUEST_CAMERA_PANEL_ENABLED
                com.oculus.deviceconfigclient.DeviceConfigMC r6 = (com.oculus.deviceconfigclient.DeviceConfigMC) r6
                boolean r5 = com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r5, r6)
                if (r5 == 0) goto L78
                goto L7b
            L4b:
                java.lang.String r5 = "com.meta.codecavatar.workspace"
                boolean r5 = r7.isAppInstalledBlocking(r9, r5)
                if (r5 != 0) goto L78
                goto L7b
            L54:
                java.lang.String r5 = "com.facebook.augmentedvr"
                boolean r5 = r7.isAppInstalledBlocking(r9, r5)
                if (r5 != 0) goto L78
                goto L7b
            L5d:
                java.lang.String r5 = "com.facebook.horizon"
                boolean r5 = r7.isAppInstalledBlocking(r9, r5)
                if (r5 != 0) goto L78
                goto L7b
            L66:
                java.lang.String r5 = "com.facebook.workrooms"
                boolean r5 = r7.isAppInstalledBlocking(r9, r5)
                if (r5 != 0) goto L78
                goto L7b
            L6f:
                java.lang.String r5 = "com.oculus.timer"
                boolean r5 = r7.isAppInstalledBlocking(r9, r5)
                if (r5 != 0) goto L78
                goto L7b
            L78:
                r0.add(r4)
            L7b:
                int r3 = r3 + 1
                goto L15
            L7e:
                return r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.bugreporter.common.BugCategory.Companion.getEnabledValues(boolean, android.content.Context, com.oculus.panelapp.bugreporter.BugReporterPanelApp):java.util.ArrayList");
        }

        /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
        @JvmStatic
        @NotNull
        public final BugCategory fromActiveComponent(@NotNull String packageName, @NotNull String serviceName, @NotNull BugReporterPanelApp panelApp) {
            Intrinsics.checkNotNullParameter(packageName, "packageName");
            Intrinsics.checkNotNullParameter(serviceName, "serviceName");
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            switch (packageName.hashCode()) {
                case -1562378864:
                    if (packageName.equals("com.oculus.browser")) {
                        return BugCategory.BROWSER;
                    }
                    break;
                case -405977783:
                    if (packageName.equals("com.oculus.store")) {
                        return BugCategory.STORE;
                    }
                    break;
                case -405384275:
                    if (packageName.equals(PackageUtil.PACKAGE_NAME_TIMER)) {
                        return BugCategory.TIMER;
                    }
                    break;
                case 596141288:
                    if (packageName.equals("com.oculus.fitnesstracker")) {
                        return BugCategory.MOVE;
                    }
                    break;
                case 1060068122:
                    if (packageName.equals("com.oculus.tv")) {
                        return BugCategory.TV;
                    }
                    break;
                case 1226748118:
                    if (packageName.equals("com.oculus.gamingactivity")) {
                        return BugCategory.SCOREBOARDS;
                    }
                    break;
                case 1272499451:
                    if (packageName.equals("com.oculus.explore")) {
                        return BugCategory.EXPLORE;
                    }
                    break;
            }
            switch (serviceName.hashCode()) {
                case -1897470880:
                    if (serviceName.equals(BugCategory.LIBRARY_SERVICE_NAME)) {
                        return BugCategory.LIBRARY;
                    }
                    break;
                case -77334366:
                    if (serviceName.equals(BugCategory.SHARING_SERVICE_NAME)) {
                        return DeviceConfigHelper.getBoolean(panelApp.getContext(), SystemUXDeviceConfig.OCULUS_CASTING__META_QUEST_CAMERA_PANEL_ENABLED) ? BugCategory.CAMERA : BugCategory.SHARING;
                    }
                    break;
                case 1272599226:
                    if (serviceName.equals(BugCategory.NOTIFICATIONS_SERVICE_NAME)) {
                        return BugCategory.NOTIFICATIONS;
                    }
                    break;
                case 1449401574:
                    if (serviceName.equals(BugCategory.SETTINGS_SERVICE_NAME)) {
                        return BugCategory.SETTINGS;
                    }
                    break;
                case 1922420392:
                    if (serviceName.equals(BugCategory.MESSENGER_SERVICE_NAME)) {
                        return BugCategory.MESSENGER;
                    }
                    break;
            }
            return BugCategory.SELECT_CATEGORY;
        }

        @JvmStatic
        @NotNull
        public final BugCategory getImmersiveAppCategory(@NotNull String packageName) {
            Intrinsics.checkNotNullParameter(packageName, "packageName");
            if (Intrinsics.areEqual("com.facebook.horizon", packageName)) {
                return BugCategory.HORIZON_WORLDS;
            }
            if (Intrinsics.areEqual(PackageUtil.PACKAGE_NAME_MR_PLAYER, packageName)) {
                return BugCategory.MR_PLAYER;
            }
            return BugCategory.THIRD_PARTY;
        }
    }
}
