package com.oculus.panelapp.messengercall.views.wrapper;

import android.view.View;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCPeopleCardInfoLayout;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class ICalleeBinding {

    @Nullable
    public ConstraintLayout messengerCallCalleeItem;

    @Nullable
    public ImageView profilePicture;

    @Nullable
    public OCPeopleCardInfoLayout profileQdsLayout;

    public abstract ImageView getProfilePicture();

    public abstract View getRoot();
}
