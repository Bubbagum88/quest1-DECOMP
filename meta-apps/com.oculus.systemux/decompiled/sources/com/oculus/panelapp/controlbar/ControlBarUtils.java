package com.oculus.panelapp.controlbar;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.controlbar.controlbarmenu.CastButtonState;
import com.oculus.panelapp.controlbar.controlbarmenu.CastContent;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControlBarUtils {

    /* renamed from: com.oculus.panelapp.controlbar.ControlBarUtils$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$controlbar$controlbarmenu$CastButtonState$State = new int[CastButtonState.State.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$controlbar$controlbarmenu$CastButtonState$State[CastButtonState.State.CONTENT_CASTABLE_WITH_FLYOUT.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$controlbar$controlbarmenu$CastButtonState$State[CastButtonState.State.CONTENT_CASTABLE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$controlbar$controlbarmenu$CastButtonState$State[CastButtonState.State.CASTING.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    @Nullable
    public static TextMenuItem getCastMenuItem(CastButtonState castButtonState, Context context) {
        CastContent content;
        int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$controlbar$controlbarmenu$CastButtonState$State[castButtonState.getState().ordinal()];
        if (i == 1 || i == 2) {
            CastButtonState.CastContentType castContentType = castButtonState.getCastContentType();
            if (castContentType == null) {
                castContentType = CastButtonState.CastContentType.RECTILINEAR;
            }
            return new TextMenuItem(context.getResources().getString(castContentType.getLabelStringResId()), "", castContentType.getIcon().getIconId(), new Action(ControlBarActionType.CUSTOM, Action.CAST_TO_THEATER_ACTION, true), true, null);
        }
        if (i != 3 || (content = castButtonState.getContent()) == null) {
            return null;
        }
        return new TextMenuItem(content.getTitle(), content.getSubtitle(), !content.getThumbUrl().isEmpty() ? 0 : ControlBarIcon.CAST_TO_THEATER.getIconId(), new Action(ControlBarActionType.CUSTOM, Action.CAST_GO_TO_CONTENT, true), true, content.getThumbUrl().isEmpty() ? null : content.getThumbUrl());
    }
}
