package com.facebook.react.views.scroll;

import X.C12060fs;
import X.C1H9;
import X.C29M;
import android.view.View;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.views.view.ReactViewManager;

@ReactModule(name = "AndroidHorizontalScrollContentView")
/* loaded from: classes.dex */
public final class ReactHorizontalScrollContainerViewManager extends ReactViewManager {
    @Override // com.facebook.react.views.view.ReactViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View A0O(C1H9 c1h9) {
        C12060fs.A0P(c1h9, 0);
        return new C29M(c1h9);
    }
}
