package com.oculus.panelapp.people.util;

import android.content.Context;
import android.view.MotionEvent;
import android.view.View;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.people.BlendedPeopleTabletPanelApp;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.systemdialog.AutoAction;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.AnonymousClass307;
import kotlin.AnonymousClass308;
import kotlin.C14742yS;
import kotlin.C157530j;
import kotlin.C2PO;
import kotlin.C30O;
import kotlin.C32B;
import kotlin.Lazy;
import kotlin.Metadata;
import kotlin.SynchronizedLazyImpl;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000l\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0002\b\r\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u000e\u0010%\u001a\u00020&2\u0006\u0010'\u001a\u00020\u0004J\b\u0010(\u001a\u00020&H\u0002J\u000e\u0010)\u001a\u00020\u00002\u0006\u0010*\u001a\u00020\bJ\u000e\u0010+\u001a\u00020\u00002\u0006\u0010\u000b\u001a\u00020\fJ\u000e\u0010,\u001a\u00020\u00002\u0006\u0010\r\u001a\u00020\u000eJ\u000e\u0010-\u001a\u00020\u00002\u0006\u0010\u000f\u001a\u00020\fJ\u000e\u0010.\u001a\u00020\u00002\u0006\u0010\u0010\u001a\u00020\u0011J\u000e\u0010/\u001a\u00020\u00002\u0006\u0010\u0016\u001a\u00020\u0017J\u000e\u00100\u001a\u00020\u00002\u0006\u0010\u001c\u001a\u00020\u001dJ\u000e\u00101\u001a\u00020\u00002\u0006\u0010$\u001a\u00020\u0011J\b\u00102\u001a\u00020&H\u0002R\u0010\u0010\u0003\u001a\u0004\u0018\u00010\u0004X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\r\u001a\u0004\u0018\u00010\u000eX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\fX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u0015X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\u0017X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0018\u001a\u0004\u0018\u00010\u0019X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u001bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001c\u001a\u00020\u001dX\u0082\u000e¢\u0006\u0002\n\u0000R\u001b\u0010\u001e\u001a\u00020\u001f8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\"\u0010#\u001a\u0004\b \u0010!R\u000e\u0010$\u001a\u00020\u0011X\u0082\u000e¢\u0006\u0002\n\u0000¨\u00063"}, d2 = {"Lcom/oculus/panelapp/people/util/ToolTipHoverBehaviour;", "", "()V", "anchor", "Landroid/view/View;", "context", "Landroid/content/Context;", "delayInMilliseconds", "", "diGraph", "Lcom/oculus/panelapp/people/di/DiGraph;", "dismissButtonVisible", "", "dismissHandler", "Lcom/oculus/ocui/OCTooltip$OCTooltipDismissHandler;", "dismissOnClickOutside", "leftMargin", "", "ocEventHandler", "Lcom/oculus/ocui/OCEventHandler;", "peopleTabletPanelApp", "Lcom/oculus/panelapp/people/BlendedPeopleTabletPanelApp;", "position", "Lcom/oculus/ocui/OCTooltip$OCTooltipPosition;", "runningJob", "Lkotlinx/coroutines/Job;", "scope", "Lkotlinx/coroutines/CoroutineScope;", "text", "", "toolTip", "Lcom/oculus/ocui/OCTooltip;", "getToolTip", "()Lcom/oculus/ocui/OCTooltip;", "toolTip$delegate", "Lkotlin/Lazy;", "topMargin", "attachToView", "", "view", "dismissToolTip", "setDelayInMilliseconds", AutoAction.DIALOG_AUTO_ACTION_DELAY_KEY, "setDismissButtonVisible", "setDismissHandler", "setDismissOnClickOutside", "setLeftMargin", "setPosition", AndroidPanelApp.IPC_COMMAND_AUTOMATION_COMMAND_SET_TEXT, "setTopMargin", "showToolTip", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ToolTipHoverBehaviour {

    @Nullable
    public View anchor;

    @NotNull
    public final Context context;
    public long delayInMilliseconds;

    @NotNull
    public final DiGraph diGraph;
    public boolean dismissButtonVisible;

    @Nullable
    public OCTooltip.OCTooltipDismissHandler dismissHandler;
    public boolean dismissOnClickOutside;
    public int leftMargin;

    @NotNull
    public final OCEventHandler ocEventHandler;

    @NotNull
    public final BlendedPeopleTabletPanelApp peopleTabletPanelApp;

    @NotNull
    public OCTooltip.OCTooltipPosition position;

    @Nullable
    public C30O runningJob;

    @NotNull
    public final C32B scope;

    @NotNull
    public String text;

    @NotNull
    public final Lazy toolTip$delegate;
    public int topMargin;

    public final void attachToView(@NotNull View view) {
        C2PO.A0K(view, 0);
        this.anchor = view;
        view.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.util.ToolTipHoverBehaviour$attachToView$1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view2, MotionEvent motionEvent) {
                int action = motionEvent.getAction();
                if (action != 9) {
                    if (action != 10) {
                        return false;
                    }
                    ToolTipHoverBehaviour.this.dismissToolTip();
                    return false;
                }
                if (ToolTipHoverBehaviour.this.peopleTabletPanelApp.getMemoryGating().shouldGate()) {
                    return false;
                }
                ToolTipHoverBehaviour.this.showToolTip();
                return false;
            }
        });
    }

    @NotNull
    public final ToolTipHoverBehaviour setDismissHandler(@NotNull OCTooltip.OCTooltipDismissHandler dismissHandler) {
        C2PO.A0K(dismissHandler, 0);
        this.dismissHandler = dismissHandler;
        return this;
    }

    @NotNull
    public final ToolTipHoverBehaviour setPosition(@NotNull OCTooltip.OCTooltipPosition position) {
        C2PO.A0K(position, 0);
        this.position = position;
        return this;
    }

    @NotNull
    public final ToolTipHoverBehaviour setText(@NotNull String text) {
        C2PO.A0K(text, 0);
        this.text = text;
        return this;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void dismissToolTip() {
        C30O c30o = this.runningJob;
        if (c30o != null) {
            c30o.A1h(null);
        }
        if (getToolTip().isShowing()) {
            getToolTip().dismiss();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final OCTooltip getToolTip() {
        return (OCTooltip) this.toolTip$delegate.getValue();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void showToolTip() {
        C30O c30o = this.runningJob;
        if (c30o != null) {
            c30o.A1h(null);
        }
        C32B c32b = this.scope;
        this.runningJob = AnonymousClass307.A01(C14742yS.A00, new ToolTipHoverBehaviour$showToolTip$1(this, null), c32b, AnonymousClass308.DEFAULT);
    }

    @NotNull
    public final ToolTipHoverBehaviour setDelayInMilliseconds(long delay) {
        this.delayInMilliseconds = delay;
        return this;
    }

    @NotNull
    public final ToolTipHoverBehaviour setDismissButtonVisible(boolean dismissButtonVisible) {
        this.dismissButtonVisible = dismissButtonVisible;
        return this;
    }

    @NotNull
    public final ToolTipHoverBehaviour setDismissOnClickOutside(boolean dismissOnClickOutside) {
        this.dismissOnClickOutside = dismissOnClickOutside;
        return this;
    }

    @NotNull
    public final ToolTipHoverBehaviour setLeftMargin(int leftMargin) {
        this.leftMargin = leftMargin;
        return this;
    }

    @NotNull
    public final ToolTipHoverBehaviour setTopMargin(int topMargin) {
        this.topMargin = topMargin;
        return this;
    }

    public ToolTipHoverBehaviour() {
        DiGraph.Companion companion = DiGraph.INSTANCE;
        DiGraph companion2 = companion.getInstance();
        this.diGraph = companion2;
        this.peopleTabletPanelApp = companion2.app;
        this.ocEventHandler = companion.getInstance().ocEventHandler;
        this.context = companion.getInstance().context;
        this.scope = C157530j.A00();
        this.text = "";
        this.position = OCTooltip.OCTooltipPosition.TOP;
        this.toolTip$delegate = new SynchronizedLazyImpl(new ToolTipHoverBehaviour$toolTip$2(this));
    }
}
