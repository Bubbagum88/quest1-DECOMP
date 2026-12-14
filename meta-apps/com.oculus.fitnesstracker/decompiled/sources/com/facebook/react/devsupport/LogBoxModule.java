package com.facebook.react.devsupport;

import X.AbstractC11670tG;
import X.C06760gI;
import X.C0Q3;
import X.C0QP;
import X.InterfaceC03820Ys;
import com.facebook.react.devsupport.LogBoxModule;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "LogBox")
/* loaded from: classes.dex */
public final class LogBoxModule extends AbstractC11670tG {
    public final InterfaceC03820Ys A00;
    public final C0Q3 A01;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "LogBox";
    }

    @Override // X.AbstractC11670tG
    public final void hide() {
        C06760gI.A00(new Runnable() { // from class: X.09N
            public static final String __redex_internal_original_name = "LogBoxModule$3";

            @Override // java.lang.Runnable
            public final void run() {
                InterfaceC03820Ys interfaceC03820Ys;
                interfaceC03820Ys = LogBoxModule.this.A00;
                interfaceC03820Ys.A4M();
            }
        });
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public final void invalidate() {
        C06760gI.A00(new Runnable() { // from class: X.07j
            public static final String __redex_internal_original_name = "LogBoxModule$4";

            @Override // java.lang.Runnable
            public final void run() {
                InterfaceC03820Ys interfaceC03820Ys;
                interfaceC03820Ys = LogBoxModule.this.A00;
                interfaceC03820Ys.A25();
            }
        });
    }

    @Override // X.AbstractC11670tG
    public final void show() {
        if (this.A00.A4c()) {
            C06760gI.A00(new Runnable() { // from class: X.09O
                public static final String __redex_internal_original_name = "LogBoxModule$2";

                @Override // java.lang.Runnable
                public final void run() {
                    InterfaceC03820Ys interfaceC03820Ys;
                    interfaceC03820Ys = LogBoxModule.this.A00;
                    interfaceC03820Ys.A80();
                }
            });
        }
    }

    public LogBoxModule(C0QP c0qp, final C0Q3 c0q3) {
        super(c0qp);
        this.A01 = c0q3;
        this.A00 = new InterfaceC03820Ys(c0q3) { // from class: X.0Q6
            public final C0Q3 A00;

            @Override // X.InterfaceC03820Ys
            public final void A1w(String str) {
                C01860Id.A05(str.equals("LogBox"), "This surface manager can only create LogBox React application");
                C0GF.A05("ReactNative", "Unable to launch logbox because react was unable to create the root view");
            }

            @Override // X.InterfaceC03820Ys
            public final void A25() {
            }

            @Override // X.InterfaceC03820Ys
            public final void A4M() {
            }

            @Override // X.InterfaceC03820Ys
            public final boolean A4c() {
                return false;
            }

            @Override // X.InterfaceC03820Ys
            public final void A80() {
            }

            {
                this.A00 = c0q3;
            }
        };
        C06760gI.A00(new Runnable() { // from class: X.0AH
            public static final String __redex_internal_original_name = "LogBoxModule$1";

            @Override // java.lang.Runnable
            public final void run() {
                InterfaceC03820Ys interfaceC03820Ys;
                interfaceC03820Ys = LogBoxModule.this.A00;
                interfaceC03820Ys.A1w("LogBox");
            }
        });
    }
}
