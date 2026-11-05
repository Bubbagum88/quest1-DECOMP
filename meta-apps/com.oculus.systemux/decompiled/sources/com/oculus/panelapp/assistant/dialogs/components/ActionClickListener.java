package com.oculus.panelapp.assistant.dialogs.components;

import android.os.Bundle;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface ActionClickListener {
    boolean onActionClick(String str, @Nullable Bundle bundle);
}
