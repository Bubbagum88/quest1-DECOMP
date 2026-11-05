package com.oculus.panelapp.androiddialog.dialogs.custom;

import com.oculus.panelapp.androiddialog.AndroidDialogPanelApp;
import java.util.function.Consumer;
import org.json.JSONObject;

/* compiled from: lambda */
/* renamed from: com.oculus.panelapp.androiddialog.dialogs.custom.-$$Lambda$7dzLrfsfXlNLUOu2nAylKT8fNEo, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class $$Lambda$7dzLrfsfXlNLUOu2nAylKT8fNEo implements Consumer {
    private final /* synthetic */ AndroidDialogPanelApp f$0;

    public /* synthetic */ $$Lambda$7dzLrfsfXlNLUOu2nAylKT8fNEo(AndroidDialogPanelApp androidDialogPanelApp) {
        this.f$0 = androidDialogPanelApp;
    }

    @Override // java.util.function.Consumer
    public final void accept(Object obj) {
        this.f$0.sendResult((JSONObject) obj);
    }
}
