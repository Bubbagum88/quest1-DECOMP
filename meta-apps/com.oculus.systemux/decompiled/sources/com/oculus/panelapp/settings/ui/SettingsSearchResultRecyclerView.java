package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.util.AttributeSet;
import androidx.recyclerview.widget.LinearLayoutManager;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.ocui.OCRecyclerView;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsSearchResultRecyclerView extends OCRecyclerView {
    private Context mContext;

    public SettingsSearchResultRecyclerView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
    }

    public void initialize() {
        setHasFixedSize(true);
        setScrollBarStyle(ApkUpdateInfoContract.UPDATE_TYPE_DEFERRED);
        setLayoutManager(new LinearLayoutManager(this.mContext, 1, false));
    }
}
