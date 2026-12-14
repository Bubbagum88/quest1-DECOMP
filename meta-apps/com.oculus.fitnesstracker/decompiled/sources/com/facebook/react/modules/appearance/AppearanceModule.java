package com.facebook.react.modules.appearance;

import X.AbstractC11860te;
import X.C0PD;
import X.C0QP;
import X.InterfaceC06810gQ;
import android.app.Activity;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "Appearance")
/* loaded from: classes.dex */
public final class AppearanceModule extends AbstractC11860te {
    public final InterfaceC06810gQ A00;

    @Override // X.AbstractC11860te
    public final void addListener(String str) {
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "Appearance";
    }

    @Override // X.AbstractC11860te
    public final void removeListeners(double d) {
    }

    @Override // X.AbstractC11860te
    public final String getColorScheme() {
        C0QP c0qp = this.mReactApplicationContext;
        Activity A01 = c0qp.A01();
        if (A01 == null) {
            A01 = c0qp;
        }
        InterfaceC06810gQ interfaceC06810gQ = this.A00;
        if (interfaceC06810gQ == null) {
            return (A01.getResources().getConfiguration().uiMode & 48) != 32 ? "light" : "dark";
        }
        C0PD c0pd = (C0PD) interfaceC06810gQ;
        return c0pd.A01.A06(c0pd.A00);
    }

    public AppearanceModule(C0QP c0qp, InterfaceC06810gQ interfaceC06810gQ) {
        super(c0qp);
        this.A00 = interfaceC06810gQ;
        if (interfaceC06810gQ == null) {
            c0qp.getResources().getConfiguration();
        } else {
            C0PD c0pd = (C0PD) interfaceC06810gQ;
            c0pd.A01.A06(c0pd.A00);
        }
    }

    public AppearanceModule(C0QP c0qp) {
        this(c0qp, null);
    }
}
