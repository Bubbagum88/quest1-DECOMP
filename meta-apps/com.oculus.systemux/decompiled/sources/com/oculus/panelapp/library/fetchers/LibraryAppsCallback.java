package com.oculus.panelapp.library.fetchers;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.library.model.App;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface LibraryAppsCallback {
    void setApps(List<App> list);
}
