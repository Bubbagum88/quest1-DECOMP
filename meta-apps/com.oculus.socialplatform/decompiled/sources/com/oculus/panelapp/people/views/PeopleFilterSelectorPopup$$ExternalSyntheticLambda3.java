package com.oculus.panelapp.people.views;

import android.view.MotionEvent;
import android.view.View;

/* loaded from: classes2.dex */
public final /* synthetic */ class PeopleFilterSelectorPopup$$ExternalSyntheticLambda3 implements View.OnHoverListener {
    public static final /* synthetic */ PeopleFilterSelectorPopup$$ExternalSyntheticLambda3 INSTANCE = new PeopleFilterSelectorPopup$$ExternalSyntheticLambda3();

    @Override // android.view.View.OnHoverListener
    public final boolean onHover(View view, MotionEvent motionEvent) {
        return PeopleFilterSelectorPopup.handleToggleLabelOnHover(view, motionEvent);
    }
}
