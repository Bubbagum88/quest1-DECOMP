package com.oculus.panelapp.people.views.holders;

import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class PeopleUserRecyclerViewHolder extends C4Y1 {

    @Nullable
    public AsyncSource mAsyncActionSource;

    public enum AsyncSource {
        MAIN_BUTTON,
        SECONDARY_BUTTON
    }

    public abstract void setCurrentAsyncAction(AsyncSource asyncSource);

    public PeopleUserRecyclerViewHolder(View view) {
        super(view);
        this.mAsyncActionSource = null;
    }
}
