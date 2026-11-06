package com.facebook.catalyst.views.art;

import X.AnonymousClass000;
import X.C12060fs;
import X.C1H9;
import android.view.View;
import com.facebook.react.uimanager.ReactShadowNode;
import com.facebook.react.uimanager.ViewManager;

/* loaded from: classes.dex */
public class ARTRenderableViewManager extends ViewManager<View, ReactShadowNode<?>> {
    public final String A00;

    public ARTRenderableViewManager(String str) {
        C12060fs.A0P(str, 0);
        this.A00 = str;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final View A0M(View view, C1H9 c1h9) {
        throw AnonymousClass000.A0q("prepareToRecycleView() method is not supported on ARTRenderableViewManager.");
    }
}
