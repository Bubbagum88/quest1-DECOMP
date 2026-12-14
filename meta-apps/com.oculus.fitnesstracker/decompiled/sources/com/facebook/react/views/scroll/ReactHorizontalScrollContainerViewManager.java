package com.facebook.react.views.scroll;

import X.C0BO;
import X.C0OD;
import android.view.View;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.modules.i18nmanager.I18nUtil;
import com.facebook.react.views.view.ReactClippingViewManager;

@ReactModule(name = "AndroidHorizontalScrollContentView")
/* loaded from: classes.dex */
public class ReactHorizontalScrollContainerViewManager extends ReactClippingViewManager {
    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "AndroidHorizontalScrollContentView";
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View createViewInstance(final C0OD c0od) {
        return new C0BO(c0od) { // from class: X.06t
            public int A00;
            public int A01;

            @Override // X.C0BO, android.view.ViewGroup, android.view.View
            public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
                if (this.A01 == 1) {
                    setLeft(0);
                    setRight(i3 - i);
                    if (this.A00 != getWidth()) {
                        View view = (View) getParent();
                        view.scrollTo(((view.getScrollX() + getWidth()) - this.A00) - view.getWidth(), view.getScrollY());
                    }
                }
                this.A00 = getWidth();
            }

            @Override // X.C0BO
            public void setRemoveClippedSubviews(boolean z) {
                if (this.A01 == 1) {
                    z = false;
                }
                super.setRemoveClippedSubviews(z);
            }

            {
                super(c0od);
                this.A01 = I18nUtil.A00().A02(c0od) ? 1 : 0;
                this.A00 = 0;
            }
        };
    }
}
