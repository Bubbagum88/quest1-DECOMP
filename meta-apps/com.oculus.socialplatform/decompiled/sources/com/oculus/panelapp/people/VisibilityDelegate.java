package com.oculus.panelapp.people;

import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C3xn;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u000e\u0010\n\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000eR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u0007\u001a\u00020\u0005X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\b\u0010\t\"\u0004\b\n\u0010\u000b¨\u0006\u000f"}, d2 = {"Lcom/oculus/panelapp/people/VisibilityDelegate;", "", "observable", "Landroidx/databinding/BaseObservable;", "propertyId", "", "(Landroidx/databinding/BaseObservable;I)V", "visibility", "getVisibility", "()I", "setVisibility", "(I)V", "", "isVisible", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class VisibilityDelegate {

    @NotNull
    public final C3xn observable;
    public final int propertyId;
    public int visibility;

    public VisibilityDelegate(@NotNull C3xn c3xn, int i) {
        C2PO.A0K(c3xn, 1);
        this.observable = c3xn;
        this.propertyId = i;
        this.visibility = 8;
    }

    public final int getVisibility() {
        return this.visibility;
    }

    public final void setVisibility(boolean isVisible) {
        this.visibility = C1Gc.A00(isVisible ? 1 : 0);
        this.observable.notifyPropertyChanged(this.propertyId);
    }

    public final void setVisibility(int i) {
        this.visibility = i;
    }
}
