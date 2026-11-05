package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.util.AttributeSet;
import androidx.recyclerview.widget.GridLayoutManager;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.ocui.OCRecyclerView;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsGridRecyclerView extends OCRecyclerView {
    public SettingsGridRecyclerView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public void initialize() {
        setHasFixedSize(true);
        setScrollBarStyle(ApkUpdateInfoContract.UPDATE_TYPE_DEFERRED);
        setLayoutManager(new GridLayoutManager(getContext(), 4) { // from class: com.oculus.panelapp.settings.ui.SettingsGridRecyclerView.1
        });
    }
}
