package com.oculus.panelapp.library.fetchers;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.library.model.App;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface LibraryAppCallback {
    void setApp(App app);
}
