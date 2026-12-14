package com.oculus.common.socialtablet.util;

import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.text.Spanned;
import android.view.View;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.oculus.assistantcontextusered.AssistantContextualTipUtil;
import com.oculus.assistantcontextusered.ContextualTipsAction;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.util.AssistantTooltip;
import com.oculus.common.socialtablet.util.EducationTooltip;
import com.oculus.common.socialtablet.util.EducationTooltipUtil;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCThemeUtil;
import com.oculus.ocui.OCTooltip;
import com.oculus.os.PreferencesManager;
import com.oculus.security.basecomponent.OculusIntentLogger;
import com.oculus.socialplatform.R;
import com.oculus.tablet.utils.IconUtils;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C2RZ;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.Pair;
import kotlin.Triple;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000~\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\b\n\u0002\b\u0007\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0006\bÆ\u0002\u0018\u00002\u00020\u0001:\u000267B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J2\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001f2\u0006\u0010 \u001a\u00020!2\u0006\u0010\"\u001a\u00020#2\b\u0010$\u001a\u0004\u0018\u00010%H\u0003J2\u0010&\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001f2\u0006\u0010 \u001a\u00020!2\u0006\u0010\"\u001a\u00020#2\b\u0010$\u001a\u0004\u0018\u00010%H\u0003J\u0010\u0010'\u001a\u00020(2\u0006\u0010\u001c\u001a\u00020\u001dH\u0002J(\u0010)\u001a\u00020*2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001f2\u0006\u0010 \u001a\u00020!2\u0006\u0010\"\u001a\u00020#H\u0003J4\u0010+\u001a\u0004\u0018\u00010\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001f2\u0006\u0010 \u001a\u00020!2\u0006\u0010\"\u001a\u00020#2\b\u0010$\u001a\u0004\u0018\u00010%H\u0007J\u0010\u0010,\u001a\u00020-2\u0006\u0010\u0019\u001a\u00020\u0012H\u0003J\u0018\u0010.\u001a\u00020-2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u0019\u001a\u00020\u0012H\u0002J\u0010\u0010/\u001a\u00020-2\u0006\u0010\u0019\u001a\u00020\u0012H\u0003J\u0010\u00100\u001a\u00020-2\u0006\u00101\u001a\u000202H\u0007J\u0010\u00103\u001a\u00020-2\u0006\u00104\u001a\u00020\u001dH\u0007J\u0010\u00105\u001a\u00020\u000e2\u0006\u0010\u0019\u001a\u00020\u0012H\u0003R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u0016\u0010\u0005\u001a\u00020\u00068\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\u0007\u0010\u0002R\u000e\u0010\b\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u0016\u0010\u000b\u001a\u00020\u00068\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\f\u0010\u0002R\u0011\u0010\r\u001a\u00020\u000e8F¢\u0006\u0006\u001a\u0004\b\r\u0010\u000fR:\u0010\u0010\u001a \u0012\u0004\u0012\u00020\u0012\u0012\u0016\u0012\u0014\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00040\u00130\u00118\u0006X\u0087\u0004¢\u0006\u000e\n\u0000\u0012\u0004\b\u0014\u0010\u0002\u001a\u0004\b\u0015\u0010\u0016R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0019\u001a\u0004\u0018\u00010\u0012X\u0082\u000e¢\u0006\u0002\n\u0000¨\u00068"}, d2 = {"Lcom/oculus/common/socialtablet/util/AssistantTooltip;", "", "()V", "ACTION_SHOW_TOOLTIP", "", "DAILY_TIP_IMPRESSION_CAP", "", "getDAILY_TIP_IMPRESSION_CAP$annotations", "EXTRA_KEY_SHOULD_SHOW_TIP", "EXTRA_TIP_TYPE", "TAG", "WEEKLY_TIP_IMPRESSION_CAP", "getWEEKLY_TIP_IMPRESSION_CAP$annotations", "isInitialized", "", "()Z", "perfKeyMap", "", "Lcom/oculus/common/socialtablet/util/AssistantTooltip$TipType;", "Lkotlin/Triple;", "getPerfKeyMap$annotations", "getPerfKeyMap", "()Ljava/util/Map;", "preferencesManager", "Lcom/oculus/os/PreferencesManager;", "tipType", "createNewUserTooltip", "Lcom/oculus/common/socialtablet/util/EducationTooltip;", "ctx", "Landroid/content/Context;", "eventHandler", "Lcom/oculus/ocui/OCEventHandler;", "tooltipAnchorView", "Landroid/view/View;", "position", "Lcom/oculus/common/socialtablet/util/AssistantTooltip$Position;", "logger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "createRetentionUserTooltip", "getTextForRetentionTip", "Landroid/text/Spanned;", "getTooltipBuilder", "Lcom/oculus/common/socialtablet/util/EducationTooltip$EducationTooltipBuilder;", "maybeCreateTooltip", "maybeResetTipImpressionCount", "", "onDismissButtonClick", "onShowTooltip", "prepareTooltip", OculusIntentLogger.KEY_INTENT, "Landroid/content/Intent;", "sendActionToCheckShouldShowTooltip", "context", "shouldShowTooltip", "Position", "TipType", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.util.assistant_tooltip"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AssistantTooltip {

    @NotNull
    public static final String ACTION_SHOW_TOOLTIP = "com.oculus.panelapp.people.ShowToolTip";
    public static final int DAILY_TIP_IMPRESSION_CAP = 2;

    @NotNull
    public static final String EXTRA_KEY_SHOULD_SHOW_TIP = "should_show_tip";

    @NotNull
    public static final String EXTRA_TIP_TYPE = "tip_type";

    @NotNull
    public static final String TAG = "AssistantTooltip";
    public static final int WEEKLY_TIP_IMPRESSION_CAP = 4;

    @Nullable
    public static TipType tipType;

    @NotNull
    public static final AssistantTooltip INSTANCE = new AssistantTooltip();

    @NotNull
    public static final Map<TipType, Triple<String, String, String>> perfKeyMap = C2RZ.A03(new Pair(TipType.NEW_USER, new Triple("people_app_tooltip_impression_weekly_count", "people_app_tooltip_impression_daily_count", "people_app_tooltip_last_seen_timestamp")), new Pair(TipType.RETENTION, new Triple("people_app_tooltip_new_user_impression_weekly_count", "people_app_tooltip_new_user_impression_daily_count", "people_app_tooltip_new_user_last_seen_timestamp")));

    @NotNull
    public static final PreferencesManager preferencesManager = new PreferencesManager();

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0006\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004j\u0002\b\u0005j\u0002\b\u0006¨\u0006\u0007"}, d2 = {"Lcom/oculus/common/socialtablet/util/AssistantTooltip$Position;", "", "(Ljava/lang/String;I)V", "TOP", "BOTTOM", "LEFT", "RIGHT", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.util.assistant_tooltip"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public enum Position {
        TOP,
        BOTTOM,
        LEFT,
        RIGHT
    }

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0004\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004¨\u0006\u0005"}, d2 = {"Lcom/oculus/common/socialtablet/util/AssistantTooltip$TipType;", "", "(Ljava/lang/String;I)V", "NEW_USER", "RETENTION", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.util.assistant_tooltip"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public enum TipType {
        NEW_USER,
        RETENTION
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;
        public static final /* synthetic */ int[] $EnumSwitchMapping$1;

        static {
            int[] iArr = new int[TipType.values().length];
            try {
                iArr[TipType.NEW_USER.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[TipType.RETENTION.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
            int[] iArr2 = new int[Position.values().length];
            try {
                iArr2[Position.TOP.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr2[Position.BOTTOM.ordinal()] = 2;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr2[Position.LEFT.ordinal()] = 3;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr2[Position.RIGHT.ordinal()] = 4;
            } catch (NoSuchFieldError unused6) {
            }
            $EnumSwitchMapping$1 = iArr2;
        }
    }

    @VisibleForTesting
    public static /* synthetic */ void getDAILY_TIP_IMPRESSION_CAP$annotations() {
    }

    @VisibleForTesting
    public static /* synthetic */ void getPerfKeyMap$annotations() {
    }

    @VisibleForTesting
    public static /* synthetic */ void getWEEKLY_TIP_IMPRESSION_CAP$annotations() {
    }

    @JvmStatic
    @RequiresApi(5)
    @Nullable
    public static final EducationTooltip maybeCreateTooltip(@NotNull Context ctx, @NotNull OCEventHandler eventHandler, @NotNull View tooltipAnchorView, @NotNull Position position, @Nullable MessengerVrLogger logger) {
        C2PO.A0K(ctx, 0);
        C2PO.A0O(eventHandler, tooltipAnchorView);
        C2PO.A0K(position, 3);
        TipType tipType2 = tipType;
        if (tipType2 == null) {
            return null;
        }
        switch (tipType2) {
            case NEW_USER:
                return INSTANCE.createNewUserTooltip(ctx, eventHandler, tooltipAnchorView, position, logger);
            case RETENTION:
                return INSTANCE.createRetentionUserTooltip(ctx, eventHandler, tooltipAnchorView, position, logger);
            default:
                throw new NoWhenBranchMatchedException();
        }
    }

    @JvmStatic
    public static final void prepareTooltip(@NotNull Intent intent) {
        C2PO.A0K(intent, 0);
        tipType = !intent.getBooleanExtra(EXTRA_KEY_SHOULD_SHOW_TIP, false) ? null : C2PO.A0Y(intent.getStringExtra(EXTRA_TIP_TYPE), "new_user") ? TipType.NEW_USER : TipType.RETENTION;
    }

    @JvmStatic
    public static final void sendActionToCheckShouldShowTooltip(@NotNull Context context) {
        C2PO.A0K(context, 0);
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.PARTIES_TOOL_TIP_REQUIRES_RESPONSE, context, null);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @RequiresApi(5)
    private final void maybeResetTipImpressionCount(TipType tipType2) {
        Triple triple = (Triple) C2RZ.A00(perfKeyMap, tipType2);
        String str = (String) triple.first;
        String str2 = (String) triple.second;
        String str3 = (String) triple.third;
        PreferencesManager preferencesManager2 = preferencesManager;
        Object obj = preferencesManager2.getLong(str3).first;
        C2PO.A0D(obj);
        Long A0b = AnonymousClass001.A1Y(obj) ? (Long) preferencesManager2.getLong(str3).second : C1Gd.A0b();
        long currentTimeMillis = System.currentTimeMillis();
        C2PO.A0H(A0b);
        long longValue = A0b.longValue();
        if (currentTimeMillis - longValue > 604800000) {
            preferencesManager2.set(str, 0);
        } else if (AnonymousClass001.A07(longValue) <= 86400000) {
            return;
        }
        preferencesManager2.set(str2, 0);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Multi-variable type inference failed */
    public final void onDismissButtonClick(Context ctx, TipType tipType2) {
        preferencesManager.set((String) ((Triple) C2RZ.A00(perfKeyMap, tipType2)).first, 4);
        if (tipType2 == TipType.NEW_USER) {
            AssistantContextualTipUtil.sendAction(ContextualTipsAction.SHOW_NUXLITE_QUICK_SETUP_DIALOG, ctx, null);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Multi-variable type inference failed */
    @RequiresApi(5)
    public final void onShowTooltip(TipType tipType2) {
        Triple triple = (Triple) C2RZ.A00(perfKeyMap, tipType2);
        String str = (String) triple.first;
        String str2 = (String) triple.second;
        String str3 = (String) triple.third;
        PreferencesManager preferencesManager2 = preferencesManager;
        Object obj = preferencesManager2.getInteger(str2).first;
        C2PO.A0D(obj);
        boolean A1Y = AnonymousClass001.A1Y(obj);
        Integer A0Y = C1Ge.A0Y();
        Integer num = A1Y ? (Integer) preferencesManager2.getInteger(str2).second : A0Y;
        Object obj2 = preferencesManager2.getInteger(str).first;
        C2PO.A0D(obj2);
        if (AnonymousClass001.A1Y(obj2)) {
            A0Y = (Integer) preferencesManager2.getInteger(str).second;
        }
        int intValue = num.intValue() + 1;
        int intValue2 = A0Y.intValue() + 1;
        System.currentTimeMillis();
        preferencesManager2.set(str2, intValue);
        preferencesManager2.set(str, intValue2);
        preferencesManager2.set(str3, System.currentTimeMillis());
    }

    @NotNull
    public final Map<TipType, Triple<String, String, String>> getPerfKeyMap() {
        return perfKeyMap;
    }

    public final boolean isInitialized() {
        return AnonymousClass001.A1W(tipType);
    }

    @RequiresApi(5)
    private final EducationTooltip createNewUserTooltip(final Context ctx, OCEventHandler eventHandler, View tooltipAnchorView, Position position, final MessengerVrLogger logger) {
        EducationTooltip.EducationTooltipBuilder tooltipBuilder = getTooltipBuilder(ctx, eventHandler, tooltipAnchorView, position);
        tooltipBuilder.mTooltipText = ctx.getString(R.string.people_tablet_assistant_tooltip_new_user);
        tooltipBuilder.mPrimaryCtaButtonLabel = ctx.getString(R.string.people_tablet_assistant_tooltip_button_label_next);
        tooltipBuilder.mTextViewCustomWidth = ctx.getResources().getDimensionPixelSize(R.dimen.assistant_tooltip_new_user_textview_width);
        tooltipBuilder.mShouldShowOverride = new EducationTooltip.EducationTooltipShouldShowOverride() { // from class: com.oculus.common.socialtablet.util.AssistantTooltip$createNewUserTooltip$1
            @Override // com.oculus.common.socialtablet.util.EducationTooltip.EducationTooltipShouldShowOverride
            public final boolean shouldShow() {
                boolean shouldShowTooltip;
                shouldShowTooltip = AssistantTooltip.INSTANCE.shouldShowTooltip(AssistantTooltip.TipType.NEW_USER);
                return shouldShowTooltip;
            }
        };
        tooltipBuilder.mOnShowOverride = new EducationTooltip.EducationTooltipOnShowOverride() { // from class: com.oculus.common.socialtablet.util.AssistantTooltip$createNewUserTooltip$2
            @Override // com.oculus.common.socialtablet.util.EducationTooltip.EducationTooltipOnShowOverride
            public final void onShowTooltip() {
                AssistantTooltip.INSTANCE.onShowTooltip(AssistantTooltip.TipType.NEW_USER);
            }
        };
        tooltipBuilder.mOnDismissButtonClick = new EducationTooltip.EducationTooltipOnDismissButtonClick() { // from class: com.oculus.common.socialtablet.util.AssistantTooltip$createNewUserTooltip$3
            @Override // com.oculus.common.socialtablet.util.EducationTooltip.EducationTooltipOnDismissButtonClick
            public final void onClick() {
                AssistantTooltip.INSTANCE.onDismissButtonClick(ctx, AssistantTooltip.TipType.NEW_USER);
            }
        };
        tooltipBuilder.mLoggingHandler = new EducationTooltip.EducationTooltipLoggingHandler() { // from class: com.oculus.common.socialtablet.util.AssistantTooltip$createNewUserTooltip$4
            @Override // com.oculus.common.socialtablet.util.EducationTooltip.EducationTooltipLoggingHandler
            public final void onLogImpression() {
                MessengerVrLogger messengerVrLogger = MessengerVrLogger.this;
                if (messengerVrLogger != null) {
                    messengerVrLogger.logImpression(SurfaceType.PEOPLE_APP_ASSISTANT_CREATE_PARTY_TOOLTIP_NEW_USER);
                }
            }
        };
        return new EducationTooltip(tooltipBuilder);
    }

    @RequiresApi(5)
    private final EducationTooltip createRetentionUserTooltip(final Context ctx, OCEventHandler eventHandler, View tooltipAnchorView, Position position, final MessengerVrLogger logger) {
        EducationTooltip.EducationTooltipBuilder tooltipBuilder = getTooltipBuilder(ctx, eventHandler, tooltipAnchorView, position);
        tooltipBuilder.mTooltipText = getTextForRetentionTip(ctx);
        tooltipBuilder.mDismissButtonVisibility = true;
        tooltipBuilder.mTextViewCustomWidth = ctx.getResources().getDimensionPixelSize(R.dimen.assistant_tooltip_textview_width);
        tooltipBuilder.mShouldShowOverride = new EducationTooltip.EducationTooltipShouldShowOverride() { // from class: com.oculus.common.socialtablet.util.AssistantTooltip$createRetentionUserTooltip$1
            @Override // com.oculus.common.socialtablet.util.EducationTooltip.EducationTooltipShouldShowOverride
            public final boolean shouldShow() {
                boolean shouldShowTooltip;
                shouldShowTooltip = AssistantTooltip.INSTANCE.shouldShowTooltip(AssistantTooltip.TipType.RETENTION);
                return shouldShowTooltip;
            }
        };
        tooltipBuilder.mOnShowOverride = new EducationTooltip.EducationTooltipOnShowOverride() { // from class: com.oculus.common.socialtablet.util.AssistantTooltip$createRetentionUserTooltip$2
            @Override // com.oculus.common.socialtablet.util.EducationTooltip.EducationTooltipOnShowOverride
            public final void onShowTooltip() {
                AssistantTooltip.INSTANCE.onShowTooltip(AssistantTooltip.TipType.RETENTION);
            }
        };
        tooltipBuilder.mOnDismissButtonClick = new EducationTooltip.EducationTooltipOnDismissButtonClick() { // from class: com.oculus.common.socialtablet.util.AssistantTooltip$createRetentionUserTooltip$3
            @Override // com.oculus.common.socialtablet.util.EducationTooltip.EducationTooltipOnDismissButtonClick
            public final void onClick() {
                AssistantTooltip.INSTANCE.onDismissButtonClick(ctx, AssistantTooltip.TipType.RETENTION);
            }
        };
        tooltipBuilder.mLoggingHandler = new EducationTooltip.EducationTooltipLoggingHandler() { // from class: com.oculus.common.socialtablet.util.AssistantTooltip$createRetentionUserTooltip$4
            @Override // com.oculus.common.socialtablet.util.EducationTooltip.EducationTooltipLoggingHandler
            public final void onLogImpression() {
                MessengerVrLogger messengerVrLogger = MessengerVrLogger.this;
                if (messengerVrLogger != null) {
                    messengerVrLogger.logImpression(SurfaceType.PEOPLE_APP_ASSISTANT_CREATE_PARTY_TOOLTIP);
                }
            }
        };
        return new EducationTooltip(tooltipBuilder);
    }

    private final Spanned getTextForRetentionTip(Context ctx) {
        int colorInt = OCThemeUtil.getColorInt(ctx, R.attr.ocPrimaryIcon, -1);
        String string = ctx.getString(R.string.people_tablet_create_party_assistant_tooltip);
        C2PO.A0E(string);
        Spanned replaceTextWithIcons = IconUtils.replaceTextWithIcons(ctx, string, IconUtils.mKeyIconMap, C1Gf.A01(ctx.getResources()), colorInt);
        C2PO.A0E(replaceTextWithIcons);
        return replaceTextWithIcons;
    }

    @RequiresApi(5)
    private final EducationTooltip.EducationTooltipBuilder getTooltipBuilder(Context ctx, OCEventHandler eventHandler, View tooltipAnchorView, Position position) {
        OCTooltip.OCTooltipPosition oCTooltipPosition;
        StringBuilder A0j = AnonymousClass001.A0j("android.resource://");
        A0j.append(ctx.getResources().getResourcePackageName(R.drawable.assistant_tip_image));
        A0j.append('/');
        A0j.append(ctx.getResources().getResourceTypeName(R.drawable.assistant_tip_image));
        A0j.append('/');
        Uri parse = Uri.parse(AnonymousClass001.A0Z(ctx.getResources().getResourceEntryName(R.drawable.assistant_tip_image), A0j));
        switch (position) {
            case TOP:
                oCTooltipPosition = OCTooltip.OCTooltipPosition.TOP;
                break;
            case BOTTOM:
                oCTooltipPosition = OCTooltip.OCTooltipPosition.BOTTOM;
                break;
            case LEFT:
                oCTooltipPosition = OCTooltip.OCTooltipPosition.LEFT;
                break;
            case RIGHT:
                oCTooltipPosition = OCTooltip.OCTooltipPosition.RIGHT;
                break;
            default:
                throw new NoWhenBranchMatchedException();
        }
        EducationTooltip.EducationTooltipBuilder educationTooltipBuilder = new EducationTooltip.EducationTooltipBuilder(ctx, eventHandler, tooltipAnchorView);
        educationTooltipBuilder.mTooltipPosition = oCTooltipPosition;
        educationTooltipBuilder.mTabletType = SocialTabletType.BLENDED_PEOPLE;
        educationTooltipBuilder.mTooltipType = EducationTooltipUtil.EducationTooltipType.PARTY_VOICE_COMMAND;
        educationTooltipBuilder.mMediaImageUri = parse;
        return educationTooltipBuilder;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Multi-variable type inference failed */
    @RequiresApi(5)
    public final boolean shouldShowTooltip(TipType tipType2) {
        maybeResetTipImpressionCount(tipType2);
        Triple triple = (Triple) C2RZ.A00(perfKeyMap, tipType2);
        String str = (String) triple.first;
        String str2 = (String) triple.second;
        PreferencesManager preferencesManager2 = preferencesManager;
        Object obj = preferencesManager2.getInteger(str2).first;
        C2PO.A0D(obj);
        Integer num = AnonymousClass001.A1Y(obj) ? (Integer) preferencesManager2.getInteger(str2).second : r2;
        Object obj2 = preferencesManager2.getInteger(str).first;
        C2PO.A0D(obj2);
        r2 = AnonymousClass001.A1Y(obj2) ? (Integer) preferencesManager2.getInteger(str).second : 0;
        C2PO.A0H(num);
        if (num.intValue() >= 2) {
            return false;
        }
        C2PO.A0H(r2);
        return r2.intValue() < 4;
    }
}
