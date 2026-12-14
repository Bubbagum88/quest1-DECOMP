package com.oculus.panelapp.people.views;

import android.content.Context;
import android.widget.FrameLayout;
import com.oculus.panelapp.people.PeopleTabletPanelApp;

/* loaded from: classes2.dex */
public abstract class CoPresenceUpsellView extends FrameLayout {
    public abstract void destroy();

    public abstract void initialize(PeopleTabletPanelApp peopleTabletPanelApp);

    public CoPresenceUpsellView(Context context) {
        super(context);
    }
}
