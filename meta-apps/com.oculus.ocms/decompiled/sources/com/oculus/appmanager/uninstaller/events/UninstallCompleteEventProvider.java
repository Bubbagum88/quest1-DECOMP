package com.oculus.appmanager.uninstaller.events;

import android.content.Context;
import com.facebook.annotations.Generated;
import javax.annotation.Nullable;
import kotlin.C01750Nw;
import kotlin.C0FB;
import kotlin.C0FE;
import kotlin.InterfaceC02600Ui;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class UninstallCompleteEventProvider extends C0FE<UninstallCompleteEvent> {
    public final UninstallCompleteEvent A00(@Nullable Boolean bool, @Nullable Integer num, @Nullable String str, @Nullable String str2) {
        Context contextA00 = C0FB.A00();
        C0FB.A01(getScopeAwareInjector().A2w());
        try {
            C01750Nw.A03(this);
            return new UninstallCompleteEvent(this, bool, num, str, str2);
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA00);
        }
    }

    public UninstallCompleteEventProvider(InterfaceC02600Ui interfaceC02600Ui) {
        super(interfaceC02600Ui);
    }
}
