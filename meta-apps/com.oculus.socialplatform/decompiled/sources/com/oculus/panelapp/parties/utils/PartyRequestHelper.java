package com.oculus.panelapp.parties.utils;

import android.content.Context;
import com.oculus.common.socialtablet.util.EducationTooltipUtil;
import com.oculus.common.socialtablet.util.SocialTabletType;
import com.oculus.partiescontent.PartiesCallbackHelper;
import com.oculus.partiescontent.PartiesCallbackObserver;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010\u0005\u001a\u00020\u00062\b\u0010\u0007\u001a\u0004\u0018\u00010\bJ\u0006\u0010\t\u001a\u00020\u0006J\u0006\u0010\n\u001a\u00020\u000bJ\u0010\u0010\f\u001a\u00020\u00062\b\u0010\u0007\u001a\u0004\u0018\u00010\bR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcom/oculus/panelapp/parties/utils/PartyRequestHelper;", "", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "registerPartyObserver", "", "observer", "Lcom/oculus/partiescontent/PartiesCallbackObserver;", "setHasSeenMicSwitcherNuxTooltip", "shouldShowMicSwitcherNuxTooltip", "", "unregisterPartyObserver", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PartyRequestHelper {

    @NotNull
    public final Context context;

    public PartyRequestHelper(@NotNull Context context) {
        C2PO.A0K(context, 1);
        this.context = context;
    }

    public final void registerPartyObserver(@Nullable PartiesCallbackObserver observer) {
        PartiesCallbackHelper.registerObserver(this.context, observer);
    }

    public final void setHasSeenMicSwitcherNuxTooltip() {
        EducationTooltipUtil.onShowTooltip(EducationTooltipUtil.EducationTooltipType.MIC_SWITCHER, SocialTabletType.PARTY, null);
    }

    public final boolean shouldShowMicSwitcherNuxTooltip() {
        return EducationTooltipUtil.shouldShowTooltip(EducationTooltipUtil.EducationTooltipType.MIC_SWITCHER, this.context);
    }

    public final void unregisterPartyObserver(@Nullable PartiesCallbackObserver observer) {
        PartiesCallbackHelper.unregisterObserver(this.context, observer);
    }
}
