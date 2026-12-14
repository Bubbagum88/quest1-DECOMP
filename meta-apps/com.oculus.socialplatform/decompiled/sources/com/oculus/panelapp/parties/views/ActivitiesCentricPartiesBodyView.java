package com.oculus.panelapp.parties.views;

import android.content.Context;
import android.net.Uri;
import android.util.AttributeSet;
import android.view.View;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.databinding.ActivitiesCentricPartiesBodyViewBinding;
import com.oculus.panelapp.parties.utils.PartyUtils;
import com.oculus.provider.OculusContent;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C3xa;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u0000 \u00102\u00020\u0001:\u0001\u0010B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0006\u0010\u000b\u001a\u00020\fJ\u0016\u0010\r\u001a\u00020\f2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0007\u001a\u00020\u000eJ\b\u0010\u000f\u001a\u00020\fH\u0002R\u000e\u0010\u0007\u001a\u00020\bX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082.¢\u0006\u0002\n\u0000¨\u0006\u0011"}, d2 = {"Lcom/oculus/panelapp/parties/views/ActivitiesCentricPartiesBodyView;", "Landroidx/constraintlayout/widget/ConstraintLayout;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "binding", "Lcom/oculus/panelapp/parties/databinding/ActivitiesCentricPartiesBodyViewBinding;", "panelApp", "Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;", "destroy", "", "initialize", "Landroidx/databinding/ViewDataBinding;", "setUpBodyViewHeaderButtons", "Companion", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ActivitiesCentricPartiesBodyView extends ConstraintLayout {
    public static final String TAG = LoggingUtil.tag(ActivitiesCentricPartiesBodyView.class);

    @NotNull
    public static Map<String, String> extraLoggingParams = AnonymousClass001.A0p();
    public ActivitiesCentricPartiesBodyViewBinding binding;
    public PartiesTabletPanelApp panelApp;

    private final void setUpBodyViewHeaderButtons() {
        ActivitiesCentricPartiesBodyViewBinding activitiesCentricPartiesBodyViewBinding = this.binding;
        String str = "binding";
        if (activitiesCentricPartiesBodyViewBinding != null) {
            OCBackButton oCBackButton = activitiesCentricPartiesBodyViewBinding.partiesBodyViewHeaderNavigateBackButton;
            C2PO.A0D(oCBackButton);
            ActivitiesCentricPartiesBodyViewBinding activitiesCentricPartiesBodyViewBinding2 = this.binding;
            if (activitiesCentricPartiesBodyViewBinding2 != null) {
                OCBackButton oCBackButton2 = activitiesCentricPartiesBodyViewBinding2.partiesBodyViewHeaderNavigateBackButton;
                PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
                if (partiesTabletPanelApp != null) {
                    oCBackButton2.mEventHandler = partiesTabletPanelApp;
                    oCBackButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.ActivitiesCentricPartiesBodyView$setUpBodyViewHeaderButtons$1
                        @Override // android.view.View.OnClickListener
                        public final void onClick(@Nullable View view) {
                            PartiesTabletPanelApp partiesTabletPanelApp2 = ActivitiesCentricPartiesBodyView.this.panelApp;
                            if (partiesTabletPanelApp2 != null) {
                                partiesTabletPanelApp2.getLogger().logButtonClick(ClickEventButtonId.PARTIES_PANEL_BACK_BUTTON, SurfaceType.PARTIES_HEADER, ActivitiesCentricPartiesBodyView.extraLoggingParams);
                                PartiesTabletPanelApp partiesTabletPanelApp3 = ActivitiesCentricPartiesBodyView.this.panelApp;
                                if (partiesTabletPanelApp3 != null) {
                                    PartyUtils.navigateToLastOpenedSocialTablet(partiesTabletPanelApp3);
                                    return;
                                }
                            }
                            C2PO.A0U("panelApp");
                            throw null;
                        }
                    };
                    OCButton oCButton = activitiesCentricPartiesBodyViewBinding2.partiesBodyViewHeaderPrivacySettingsButton;
                    C2PO.A0D(oCButton);
                    oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.ActivitiesCentricPartiesBodyView$setUpBodyViewHeaderButtons$2
                        @Override // android.view.View.OnClickListener
                        public final void onClick(@Nullable View view) {
                            PartiesTabletPanelApp partiesTabletPanelApp2 = ActivitiesCentricPartiesBodyView.this.panelApp;
                            if (partiesTabletPanelApp2 != null) {
                                partiesTabletPanelApp2.getLogger().logButtonClick(ClickEventButtonId.PARTIES_PANEL_PARTY_PRIVACY, SurfaceType.PARTIES_HEADER, ActivitiesCentricPartiesBodyView.extraLoggingParams);
                                Uri A0H = C1Gc.A0H(C1Gd.A0G("").appendPath(OculusContent.FriendList.PARTY_PRIVACY), "party_id", "");
                                PartiesTabletPanelApp partiesTabletPanelApp3 = ActivitiesCentricPartiesBodyView.this.panelApp;
                                if (partiesTabletPanelApp3 != null) {
                                    C1Gf.A0T(A0H, partiesTabletPanelApp3);
                                    return;
                                }
                            }
                            C2PO.A0U("panelApp");
                            throw null;
                        }
                    };
                    return;
                }
                str = "panelApp";
            }
        }
        C2PO.A0U(str);
        throw null;
    }

    public final void destroy() {
        ActivitiesCentricPartiesBodyViewBinding activitiesCentricPartiesBodyViewBinding = this.binding;
        if (activitiesCentricPartiesBodyViewBinding == null) {
            C2PO.A0U("binding");
            throw null;
        }
        activitiesCentricPartiesBodyViewBinding.partiesBodyViewHeaderPrivacySettingsButton.mOnClickListener = null;
        OCBackButton oCBackButton = activitiesCentricPartiesBodyViewBinding.partiesBodyViewHeaderNavigateBackButton;
        oCBackButton.mOnClickListener = null;
        oCBackButton.mEventHandler = null;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ActivitiesCentricPartiesBodyView(@NotNull Context context, @NotNull AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0O(context, attributeSet);
    }

    public final void initialize(@NotNull PartiesTabletPanelApp partiesTabletPanelApp, @NotNull C3xa c3xa) {
        C2PO.A0N(partiesTabletPanelApp, c3xa);
        this.binding = (ActivitiesCentricPartiesBodyViewBinding) c3xa;
        this.panelApp = partiesTabletPanelApp;
        setUpBodyViewHeaderButtons();
    }
}
