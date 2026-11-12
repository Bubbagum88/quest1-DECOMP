package com.facebook.react.devsupport;

import X.AbstractC05910Op;
import X.AbstractC37771qQ;
import X.AnonymousClass075;
import X.C12060fs;
import X.C22N;
import X.C22Z;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "LogBox")
/* loaded from: classes.dex */
public final class LogBoxModule extends AbstractC37771qQ {
    public final C22Z A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Type inference failed for: r0v1, types: [X.22Z] */
    public LogBoxModule(AbstractC05910Op abstractC05910Op, final C22N c22n) {
        super(abstractC05910Op);
        C12060fs.A0P(c22n, 1);
        this.A00 = new Object(c22n) { // from class: X.22Z
            public final C22N A00;

            {
                this.A00 = c22n;
            }
        };
    }

    @Override // X.AbstractC37771qQ
    public final void hide() {
        AnonymousClass075.A00(new Runnable() { // from class: X.22a
            public static final String __redex_internal_original_name = "LogBoxModule$hide$1";

            @Override // java.lang.Runnable
            public final void run() {
            }
        });
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        AnonymousClass075.A00(new Runnable() { // from class: X.22b
            public static final String __redex_internal_original_name = "LogBoxModule$invalidate$1";

            @Override // java.lang.Runnable
            public final void run() {
            }
        });
    }

    @Override // X.AbstractC37771qQ
    public final void show() {
        AnonymousClass075.A00(new Runnable() { // from class: X.22U
            public static final String __redex_internal_original_name = "LogBoxModule$show$1";

            @Override // java.lang.Runnable
            public final void run() {
                AbstractC25841Lg.A05("ReactNative", "Unable to launch logbox because react was unable to create the root view");
                AbstractC25841Lg.A05("ReactNative", "Unable to launch logbox because react activity is not available, here is the error that logbox would've displayed: ");
            }
        });
    }
}
