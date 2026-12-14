package com.oculus.panelapp.people.views.upsells;

import android.content.Context;
import android.widget.FrameLayout;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\b&\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\b\u0010\u0005\u001a\u00020\u0006H&J\b\u0010\u0007\u001a\u00020\bH&J\b\u0010\t\u001a\u00020\u0006H&J\u0006\u0010\n\u001a\u00020\u0006J\b\u0010\u000b\u001a\u00020\u0006H\u0016J\b\u0010\f\u001a\u00020\u0006H\u0016J\u0006\u0010\r\u001a\u00020\u0006¨\u0006\u000e"}, d2 = {"Lcom/oculus/panelapp/people/views/upsells/UpsellView;", "Landroid/widget/FrameLayout;", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "destroy", "", "hasUpsellBeenDismissedByUserAction", "", "initialize", "onHiddenByUserActionNotification", "onInActivePartyNotification", "onLowMemoryNotification", "onVisibleNotification", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public abstract class UpsellView extends FrameLayout {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public UpsellView(@NotNull Context context) {
        super(context);
        C2PO.A0K(context, 1);
    }

    public abstract void destroy();

    public abstract boolean hasUpsellBeenDismissedByUserAction();

    public abstract void initialize();

    public final void onHiddenByUserActionNotification() {
    }

    public void onInActivePartyNotification() {
    }

    public void onLowMemoryNotification() {
    }

    public final void onVisibleNotification() {
    }
}
