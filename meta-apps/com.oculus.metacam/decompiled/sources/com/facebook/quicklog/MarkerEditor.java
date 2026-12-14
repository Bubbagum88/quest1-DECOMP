package com.facebook.quicklog;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class MarkerEditor {
    public abstract void markerEditingCompleted();

    public abstract PointEditor pointEditor(String str);

    public abstract MarkerEditor withLevel(@EventLevel int i);

    public MarkerEditor() {
        throw null;
    }
}
