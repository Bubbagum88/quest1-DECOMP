package com.oculus.panelapp.assistant.dialogs;

import android.os.Bundle;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface IAssistantDialog extends ISurface {
    int getHeight();

    void getResultData(Bundle bundle);

    int getWidth();

    void hide(Runnable runnable);

    void setBackButtonEnabled(boolean z);

    boolean shouldRemoveOnHide();

    void show();
}
