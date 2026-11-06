package com.facebook.react.modules.devloading;

import X.AbstractC05910Op;
import X.AnonymousClass075;
import X.C12060fs;
import X.C1I8;
import X.C1IG;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "DevLoadingView")
/* loaded from: classes.dex */
public final class DevLoadingModule extends C1I8 {
    public final C1IG A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DevLoadingModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        this.A00 = abstractC05910Op.A01;
    }

    @Override // X.C1I8
    public final void hide() {
        AnonymousClass075.A00(new Runnable() { // from class: X.1IA
            public static final String __redex_internal_original_name = "DevLoadingModule$hide$1";

            @Override // java.lang.Runnable
            public final void run() {
            }
        });
    }

    @Override // X.C1I8
    public final void showMessage(String str, Double d, Double d2, Boolean bool) {
        C12060fs.A0P(str, 0);
        AnonymousClass075.A00(new Runnable() { // from class: X.1I9
            public static final String __redex_internal_original_name = "DevLoadingModule$showMessage$1";

            @Override // java.lang.Runnable
            public final void run() {
            }
        });
    }
}
