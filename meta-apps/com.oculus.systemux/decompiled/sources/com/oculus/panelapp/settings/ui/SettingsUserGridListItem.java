package com.oculus.panelapp.settings.ui;

import android.annotation.SuppressLint;
import android.content.Context;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.widget.ListAdapter;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.settings.databinding.SettingsUserGridListBinding;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsUserGridListItem extends ConstraintLayout {
    public SettingsUserGridListItem(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @SuppressLint({"ClickableViewAccessibility"})
    public void initialize(SettingsUserGridList settingsUserGridList, SettingsUserGridListBinding settingsUserGridListBinding) {
        settingsUserGridListBinding.setGridList(settingsUserGridList);
        settingsUserGridListBinding.grid.setAdapter((ListAdapter) settingsUserGridList.getGridAdapter());
        settingsUserGridListBinding.grid.setOnTouchListener(new View.OnTouchListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsUserGridListItem$LAZhuSdiSltlQwrBn5CEjgOiT4Y
            @Override // android.view.View.OnTouchListener
            public final boolean onTouch(View view, MotionEvent motionEvent) {
                return SettingsUserGridListItem.lambda$initialize$0(view, motionEvent);
            }
        });
        if (settingsUserGridList.getGridHeight() > 0) {
            settingsUserGridListBinding.grid.setLayoutParams(new ConstraintLayout.LayoutParams(-1, settingsUserGridList.getGridHeight()));
        }
    }

    static /* synthetic */ boolean lambda$initialize$0(View view, MotionEvent motionEvent) {
        return motionEvent.getAction() == 2;
    }
}
