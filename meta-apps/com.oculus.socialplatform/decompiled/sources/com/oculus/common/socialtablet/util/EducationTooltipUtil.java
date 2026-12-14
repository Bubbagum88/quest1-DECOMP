package com.oculus.common.socialtablet.util;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.fbaccountsmanager.MessengerVrAccountsContentProviderClient;
import com.oculus.os.PreferencesManager;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class EducationTooltipUtil {

    @VisibleForTesting
    public static final int AUDIO_BUTTON_TOOLTIP_MAX_TIMES = 6;

    @VisibleForTesting
    public static final String AUDIO_BUTTON_TOOLTIP_SEEN_TIMES_PREF_KEY = "audio_button_tooltip_seen_times";

    @VisibleForTesting
    public static final String LAST_SEEN_AUDIO_BUTTON_TOOLTIP_MS_PREF_KEY = "last_seen_audio_button_tooltip_ms";

    @VisibleForTesting
    public static final String LAST_USED_DICTATION_MS_PREF_KEY = "last_used_dictation_ms";

    @VisibleForTesting
    public static final String MESSENGER_CALL_EDUCATION_TOOLTIP_SEEN_PREF_KEY = "is_messenger_call_education_tooltip_seen";

    @VisibleForTesting
    public static final String MESSENGER_QUICK_REPLY_EDUCATION_TOOLTIP_SEEN_PREF_KEY = "is_messenger_quick_reply_education_tooltip_seen";

    @VisibleForTesting
    public static final String MESSENGER_SMART_COMPOSE_EDUCATION_TOOLTIP_SEEN_PREF_KEY = "is_messenger_smart_compose_education_tooltip_seen";

    @VisibleForTesting
    public static final String MIC_SWITCHER_EDUCATION_TOOLTIP_SEEN_PREF_KEY = "is_mic_switcher_education_tooltip_seen";

    @VisibleForTesting
    public static final String PARTY_EDIT_AVATAR_EDUCATION_TOOLTIP_SEEN_PREF_KEY = "is_party_edit_avatar_education_tooltip_seen";

    @VisibleForTesting
    public static final String PARTY_PRIVACY_SETTING_EDUCATION_TOOLTIP_SEEN_PREF_KEY = "is_party_privacy_setting_education_tooltip_seen";

    @VisibleForTesting
    public static final String PROFILE_SWITCHER_EDUCATION_TOOLTIP_SEEN_PREF_KEY = "is_profile_switcher_education_tooltip_seen";

    @VisibleForTesting
    public static final String PROFILE_SWITCHER_STACKED_EDUCATION_TOOLTIP_SEEN_PREF_KEY = "is_profile_switcher_stacked_education_tooltip_seen";
    public static final String TAG = "EducationTooltipUtil";

    @VisibleForTesting
    public static final String VOICE_COMMAND_FOR_CREATE_PARTY_EDUCATION_TOOLTIP_SEEN_PREF_KEY = "is_voice_command_for_create_party_education_tooltip_seen";
    public static final int VOICE_DICTATION_MAX_SESSIONS = 3;

    @VisibleForTesting
    public static final String VOICE_DICTATION_SESSIONS_PREF_KEY = "voice_dictation_sessions";
    public static PreferencesManager sPrefManager;

    public enum EducationTooltipType {
        MESSENGER_CALL,
        MESSENGER_QUICK_REPLY,
        MESSENGER_SMART_COMPOSE,
        MIC_SWITCHER,
        OC_CHAT_ADD_FRIEND,
        PARTY_PRIVACY_SETTING,
        PARTY_EDIT_AVATAR,
        PROFILE_SWITCHER,
        PROFILE_SWITCHER_STACKED,
        VOICE_DICTATION,
        PARTY_VOICE_COMMAND,
        TEST_SHOW,
        TEST_NO_SHOW,
        UNKNOWN
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0011, code lost:
    
        if (com.oculus.common.deviceconfig.DeviceConfigHelper.getString(r11, com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.ASSISTANT_REFRESH_TOOLTIP_COUNTER_MESSENGER).equals("control") != false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean shouldShowDictationTooltip(@androidx.annotation.Nullable android.content.Context r11) {
        /*
            r10 = 1
            r5 = 0
            if (r11 == 0) goto L13
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.ASSISTANT_REFRESH_TOOLTIP_COUNTER_MESSENGER
            java.lang.String r1 = com.oculus.common.deviceconfig.DeviceConfigHelper.getString(r11, r0)
            java.lang.String r0 = "control"
            boolean r0 = r1.equals(r0)
            r4 = 1
            if (r0 == 0) goto L14
        L13:
            r4 = 0
        L14:
            com.oculus.os.PreferencesManager r0 = getPreferencesManager()
            java.lang.String r1 = "last_used_dictation_ms"
            android.util.Pair r0 = r0.getLong(r1)
            java.lang.Object r0 = r0.first
            boolean r0 = kotlin.AnonymousClass001.A1Y(r0)
            r8 = 0
            if (r0 == 0) goto Ld3
            com.oculus.os.PreferencesManager r0 = getPreferencesManager()
            android.util.Pair r0 = r0.getLong(r1)
            java.lang.Object r0 = r0.second
            long r0 = kotlin.C1Ge.A06(r0)
        L36:
            long r6 = kotlin.AnonymousClass001.A07(r0)
            r2 = 1209600000(0x48190800, double:5.97621805E-315)
            java.lang.String r1 = "voice_dictation_sessions"
            int r0 = (r6 > r2 ? 1 : (r6 == r2 ? 0 : -1))
            if (r0 <= 0) goto L4d
            if (r4 == 0) goto L4d
            com.oculus.os.PreferencesManager r0 = getPreferencesManager()
            r0.set(r1, r5)
        L4d:
            com.oculus.os.PreferencesManager r0 = getPreferencesManager()
            android.util.Pair r0 = r0.getInteger(r1)
            java.lang.Object r0 = r0.first
            boolean r0 = kotlin.AnonymousClass001.A1Y(r0)
            if (r0 == 0) goto L6f
            com.oculus.os.PreferencesManager r0 = getPreferencesManager()
            android.util.Pair r0 = r0.getInteger(r1)
            java.lang.Object r0 = r0.second
            int r1 = kotlin.C1Gc.A07(r0)
            r0 = 3
            if (r1 < r0) goto L6f
        L6e:
            return r5
        L6f:
            com.oculus.os.PreferencesManager r0 = getPreferencesManager()
            java.lang.String r1 = "last_seen_audio_button_tooltip_ms"
            android.util.Pair r0 = r0.getLong(r1)
            java.lang.Object r0 = r0.first
            boolean r0 = kotlin.AnonymousClass001.A1Y(r0)
            if (r0 == 0) goto L8f
            com.oculus.os.PreferencesManager r0 = getPreferencesManager()
            android.util.Pair r0 = r0.getLong(r1)
            java.lang.Object r0 = r0.second
            long r8 = kotlin.C1Ge.A06(r0)
        L8f:
            long r6 = kotlin.AnonymousClass001.A07(r8)
            r2 = 604800000(0x240c8400, double:2.988109026E-315)
            java.lang.String r1 = "audio_button_tooltip_seen_times"
            int r0 = (r6 > r2 ? 1 : (r6 == r2 ? 0 : -1))
            if (r0 <= 0) goto La5
            if (r4 == 0) goto La5
            com.oculus.os.PreferencesManager r0 = getPreferencesManager()
            r0.set(r1, r5)
        La5:
            com.oculus.os.PreferencesManager r0 = getPreferencesManager()
            android.util.Pair r0 = r0.getInteger(r1)
            java.lang.Object r0 = r0.first
            boolean r0 = kotlin.AnonymousClass001.A1Y(r0)
            if (r0 == 0) goto Lc7
            com.oculus.os.PreferencesManager r0 = getPreferencesManager()
            android.util.Pair r0 = r0.getInteger(r1)
            java.lang.Object r0 = r0.second
            int r1 = kotlin.C1Gc.A07(r0)
            r0 = 6
            if (r1 < r0) goto Lc7
            return r5
        Lc7:
            long r3 = kotlin.AnonymousClass001.A07(r8)
            r1 = 86400000(0x5265c00, double:4.2687272E-316)
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 <= 0) goto L6e
            return r10
        Ld3:
            r0 = 0
            goto L36
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.util.EducationTooltipUtil.shouldShowDictationTooltip(android.content.Context):boolean");
    }

    /* renamed from: com.oculus.common.socialtablet.util.EducationTooltipUtil$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$common$socialtablet$util$EducationTooltipUtil$EducationTooltipType;

        static {
            int[] iArr = new int[EducationTooltipType.values().length];
            $SwitchMap$com$oculus$common$socialtablet$util$EducationTooltipUtil$EducationTooltipType = iArr;
            try {
                iArr[EducationTooltipType.MESSENGER_CALL.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[EducationTooltipType.MESSENGER_QUICK_REPLY.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[EducationTooltipType.MESSENGER_SMART_COMPOSE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[EducationTooltipType.MIC_SWITCHER.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[EducationTooltipType.PARTY_EDIT_AVATAR.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[EducationTooltipType.PARTY_PRIVACY_SETTING.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[EducationTooltipType.PROFILE_SWITCHER.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[EducationTooltipType.PROFILE_SWITCHER_STACKED.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[EducationTooltipType.VOICE_DICTATION.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[EducationTooltipType.PARTY_VOICE_COMMAND.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr[EducationTooltipType.TEST_SHOW.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr[EducationTooltipType.TEST_NO_SHOW.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr[EducationTooltipType.UNKNOWN.ordinal()] = 13;
            } catch (NoSuchFieldError unused13) {
            }
        }
    }

    public static synchronized PreferencesManager getPreferencesManager() {
        PreferencesManager preferencesManager;
        synchronized (EducationTooltipUtil.class) {
            preferencesManager = sPrefManager;
            if (preferencesManager == null) {
                preferencesManager = new PreferencesManager();
                sPrefManager = preferencesManager;
            }
        }
        return preferencesManager;
    }

    public static boolean shouldSetProfileSwitcherTooltipSeen(@Nullable Context context, SocialTabletType socialTabletType) {
        if (context == null || socialTabletType != SocialTabletType.REAUTH) {
            return true;
        }
        return MessengerVrAccountsContentProviderClient.hasSeenNewUserAuthenticationDialog(context);
    }

    public static void onShowTooltip(EducationTooltipType educationTooltipType, SocialTabletType socialTabletType, @Nullable Context context) {
        PreferencesManager preferencesManager;
        String str;
        switch (educationTooltipType) {
            case MESSENGER_CALL:
                preferencesManager = getPreferencesManager();
                str = MESSENGER_CALL_EDUCATION_TOOLTIP_SEEN_PREF_KEY;
                break;
            case MESSENGER_QUICK_REPLY:
                preferencesManager = getPreferencesManager();
                str = MESSENGER_QUICK_REPLY_EDUCATION_TOOLTIP_SEEN_PREF_KEY;
                break;
            case MESSENGER_SMART_COMPOSE:
                preferencesManager = getPreferencesManager();
                str = MESSENGER_SMART_COMPOSE_EDUCATION_TOOLTIP_SEEN_PREF_KEY;
                break;
            case MIC_SWITCHER:
                preferencesManager = getPreferencesManager();
                str = MIC_SWITCHER_EDUCATION_TOOLTIP_SEEN_PREF_KEY;
                break;
            case OC_CHAT_ADD_FRIEND:
            default:
                return;
            case PARTY_PRIVACY_SETTING:
                preferencesManager = getPreferencesManager();
                str = PARTY_PRIVACY_SETTING_EDUCATION_TOOLTIP_SEEN_PREF_KEY;
                break;
            case PARTY_EDIT_AVATAR:
                preferencesManager = getPreferencesManager();
                str = PARTY_EDIT_AVATAR_EDUCATION_TOOLTIP_SEEN_PREF_KEY;
                break;
            case PROFILE_SWITCHER:
                if (shouldSetProfileSwitcherTooltipSeen(context, socialTabletType)) {
                    preferencesManager = getPreferencesManager();
                    str = PROFILE_SWITCHER_EDUCATION_TOOLTIP_SEEN_PREF_KEY;
                    break;
                } else {
                    return;
                }
            case PROFILE_SWITCHER_STACKED:
                if (shouldSetProfileSwitcherTooltipSeen(context, socialTabletType)) {
                    preferencesManager = getPreferencesManager();
                    str = PROFILE_SWITCHER_STACKED_EDUCATION_TOOLTIP_SEEN_PREF_KEY;
                    break;
                } else {
                    return;
                }
            case VOICE_DICTATION:
                getPreferencesManager().set(AUDIO_BUTTON_TOOLTIP_SEEN_TIMES_PREF_KEY, (AnonymousClass001.A1Y(getPreferencesManager().getInteger(AUDIO_BUTTON_TOOLTIP_SEEN_TIMES_PREF_KEY).first) ? C1Gc.A07(getPreferencesManager().getInteger(AUDIO_BUTTON_TOOLTIP_SEEN_TIMES_PREF_KEY).second) : 0) + 1);
                getPreferencesManager().set(LAST_SEEN_AUDIO_BUTTON_TOOLTIP_MS_PREF_KEY, System.currentTimeMillis());
                return;
            case PARTY_VOICE_COMMAND:
                preferencesManager = getPreferencesManager();
                str = VOICE_COMMAND_FOR_CREATE_PARTY_EDUCATION_TOOLTIP_SEEN_PREF_KEY;
                break;
        }
        preferencesManager.set(str, true);
    }

    public static boolean shouldShowTooltip(EducationTooltipType educationTooltipType, @Nullable Context context) {
        String str;
        switch (educationTooltipType) {
            case MESSENGER_CALL:
                str = MESSENGER_CALL_EDUCATION_TOOLTIP_SEEN_PREF_KEY;
                break;
            case MESSENGER_QUICK_REPLY:
                str = MESSENGER_QUICK_REPLY_EDUCATION_TOOLTIP_SEEN_PREF_KEY;
                break;
            case MESSENGER_SMART_COMPOSE:
                str = MESSENGER_SMART_COMPOSE_EDUCATION_TOOLTIP_SEEN_PREF_KEY;
                break;
            case MIC_SWITCHER:
                str = MIC_SWITCHER_EDUCATION_TOOLTIP_SEEN_PREF_KEY;
                break;
            case OC_CHAT_ADD_FRIEND:
            default:
                return false;
            case PARTY_PRIVACY_SETTING:
                str = PARTY_PRIVACY_SETTING_EDUCATION_TOOLTIP_SEEN_PREF_KEY;
                break;
            case PARTY_EDIT_AVATAR:
                str = PARTY_EDIT_AVATAR_EDUCATION_TOOLTIP_SEEN_PREF_KEY;
                break;
            case PROFILE_SWITCHER:
                str = PROFILE_SWITCHER_EDUCATION_TOOLTIP_SEEN_PREF_KEY;
                break;
            case PROFILE_SWITCHER_STACKED:
                str = PROFILE_SWITCHER_STACKED_EDUCATION_TOOLTIP_SEEN_PREF_KEY;
                break;
            case VOICE_DICTATION:
                return shouldShowDictationTooltip(context);
            case PARTY_VOICE_COMMAND:
                str = VOICE_COMMAND_FOR_CREATE_PARTY_EDUCATION_TOOLTIP_SEEN_PREF_KEY;
                break;
            case TEST_SHOW:
                return true;
        }
        return shouldShowTooltip(str);
    }

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r2v2 int, still in use, count: 2, list:
          (r2v2 int) from 0x0022: IF  (r2v2 int) < (3 int)  -> B:5:0x0024 A[HIDDEN] (LINE:34)
          (r2v2 int) from 0x0024: PHI (r2v1 int) = (r2v0 int), (r2v2 int) binds: [B:9:0x003b, B:4:0x0022] A[DONT_GENERATE, DONT_INLINE]
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.dex.visitors.regions.TernaryMod.makeTernaryInsn(TernaryMod.java:114)
        	at jadx.core.dex.visitors.regions.TernaryMod.processRegion(TernaryMod.java:62)
        	at jadx.core.dex.visitors.regions.TernaryMod.enterRegion(TernaryMod.java:45)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:67)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverse(DepthRegionTraversal.java:19)
        	at jadx.core.dex.visitors.regions.TernaryMod.process(TernaryMod.java:35)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.process(IfRegionVisitor.java:34)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.visit(IfRegionVisitor.java:30)
        */
    public static void updateUseDictationPreference() {
        /*
            com.oculus.os.PreferencesManager r0 = getPreferencesManager()
            java.lang.String r3 = "voice_dictation_sessions"
            android.util.Pair r0 = r0.getInteger(r3)
            java.lang.Object r0 = r0.first
            boolean r0 = kotlin.AnonymousClass001.A1Y(r0)
            if (r0 == 0) goto L3b
            com.oculus.os.PreferencesManager r0 = getPreferencesManager()
            android.util.Pair r0 = r0.getInteger(r3)
            java.lang.Object r0 = r0.second
            int r2 = kotlin.C1Gc.A07(r0)
            r0 = 3
            if (r2 >= r0) goto L2d
        L24:
            com.oculus.os.PreferencesManager r1 = getPreferencesManager()
            int r0 = r2 + 1
            r1.set(r3, r0)
        L2d:
            com.oculus.os.PreferencesManager r3 = getPreferencesManager()
            long r1 = java.lang.System.currentTimeMillis()
            java.lang.String r0 = "last_used_dictation_ms"
            r3.set(r0, r1)
            return
        L3b:
            r2 = 0
            goto L24
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.util.EducationTooltipUtil.updateUseDictationPreference():void");
    }

    public static boolean shouldShowTooltip(String str) {
        if (AnonymousClass001.A1Y(getPreferencesManager().getBoolean(str).first)) {
            return !AnonymousClass001.A1Y(getPreferencesManager().getBoolean(str).second);
        }
        return false;
    }
}
