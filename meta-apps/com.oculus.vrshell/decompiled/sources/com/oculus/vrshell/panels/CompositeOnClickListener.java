package com.oculus.vrshell.panels;

import android.util.Log;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.panels.views.ShellButton;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CompositeOnClickListener implements View.OnClickListener {
    public static final String TAG = LoggingUtil.tag(CompositeOnClickListener.class);
    public final List<View.OnClickListener> listeners = new ArrayList();
    public final ShellButton mButton;

    public CompositeOnClickListener(ShellButton shellButton) {
        this.mButton = shellButton;
    }

    @Override // android.view.View.OnClickListener
    public final void onClick(View view) {
        for (View.OnClickListener onClickListener : this.listeners) {
            if (onClickListener != null) {
                onClickListener.onClick(view);
            } else {
                Log.e(TAG, "onClick() has a null listener for button id:" + this.mButton.getResources().getResourceName(this.mButton.getId()) + ", text:" + this.mButton.getText().toString());
            }
        }
    }
}
