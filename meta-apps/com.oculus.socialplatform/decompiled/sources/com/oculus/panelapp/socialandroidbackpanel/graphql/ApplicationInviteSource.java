package com.oculus.panelapp.socialandroidbackpanel.graphql;

import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.graphql.oculus.calls.OCEntInviteToJoinInApplicationSourceEnum;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import kotlin.C07961lJ;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\n\b\u0086\u0001\u0018\u0000 \u000e2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u000eB\u0019\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\t\u001a\u00020\u0003H\u0016R\u0013\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000j\u0002\b\nj\u0002\b\u000bj\u0002\b\fj\u0002\b\r¨\u0006\u000f"}, d2 = {"Lcom/oculus/panelapp/socialandroidbackpanel/graphql/ApplicationInviteSource;", "", "source", "", "actionId", "Lcom/oculus/common/messengervrlogger/ActionId;", "(Ljava/lang/String;ILjava/lang/String;Lcom/oculus/common/messengervrlogger/ActionId;)V", "getActionId", "()Lcom/oculus/common/messengervrlogger/ActionId;", "toString", OCEntInviteToJoinInApplicationSourceEnum.INVITE_PANEL, OCEntInviteToJoinInApplicationSourceEnum.INVITE_PANEL_EXPLORE, OCEntInviteToJoinInApplicationSourceEnum.REQUEST_TO_JOIN, "UNKNOWN", "Companion", "arvr.apps.SystemUX.PanelApps.SocialAndroidBackPanel.java.com.oculus.panelapp.socialandroidbackpanel.socialandroidbackpanel_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public enum ApplicationInviteSource {
    INVITE_PANEL(SourceConstants.DESTINATION_UI_ROSTER_BUTTON, ActionId.APP_INVITES_DIALOG_RENDERED),
    INVITE_PANEL_EXPLORE(SourceConstants.EXPLORE, ActionId.APP_INVITES_DIALOG_RENDERED_FROM_EXPLORE),
    REQUEST_TO_JOIN(OCEntInviteToJoinInApplicationSourceEnum.REQUEST_TO_JOIN, ActionId.SEND_REQUEST_TO_JOIN),
    UNKNOWN("", null);


    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @Nullable
    public final ActionId actionId;

    @NotNull
    public final String source;

    @JvmStatic
    @NotNull
    public static final ApplicationInviteSource fromSource(@NotNull String str) {
        return INSTANCE.fromSource(str);
    }

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0007¨\u0006\u0007"}, d2 = {"Lcom/oculus/panelapp/socialandroidbackpanel/graphql/ApplicationInviteSource$Companion;", "", "()V", "fromSource", "Lcom/oculus/panelapp/socialandroidbackpanel/graphql/ApplicationInviteSource;", "source", "", "arvr.apps.SystemUX.PanelApps.SocialAndroidBackPanel.java.com.oculus.panelapp.socialandroidbackpanel.socialandroidbackpanel_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        @JvmStatic
        @NotNull
        public final ApplicationInviteSource fromSource(@NotNull String source) {
            C2PO.A0K(source, 0);
            ApplicationInviteSource[] values = ApplicationInviteSource.values();
            int length = values.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    break;
                }
                ApplicationInviteSource applicationInviteSource = values[i];
                if (!applicationInviteSource.source.contentEquals(source)) {
                    i++;
                } else if (applicationInviteSource != null) {
                    return applicationInviteSource;
                }
            }
            return ApplicationInviteSource.INVITE_PANEL;
        }

        public /* synthetic */ Companion(C07961lJ c07961lJ) {
        }

        public Companion() {
        }
    }

    @Nullable
    public final ActionId getActionId() {
        return this.actionId;
    }

    ApplicationInviteSource(String str, ActionId actionId) {
        this.source = str;
        this.actionId = actionId;
    }

    @Override // java.lang.Enum
    @NotNull
    public String toString() {
        return name();
    }
}
