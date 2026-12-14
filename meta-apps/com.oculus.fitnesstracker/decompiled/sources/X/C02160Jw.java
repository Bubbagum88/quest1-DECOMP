package X;

import android.os.Bundle;
import com.oculus.ocui.appcompat.OCTheme;
import com.oculus.systemdialog.DialogManager;
import com.oculus.vrshell.panels.FrameCommandChannel;
import java.util.List;
import javax.inject.Provider;

/* renamed from: X.0Jw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02160Jw {
    public Bundle A00;
    public InterfaceC05770dm A01;
    public C0G2 A02;
    public FrameCommandChannel A03;
    public List A04;
    public Provider A05;
    public Provider A06;
    public OCTheme A07;
    public DialogManager A08;

    public final C02140Ju A00() {
        FrameCommandChannel frameCommandChannel = this.A03;
        C01860Id.A02(frameCommandChannel);
        Bundle bundle = this.A00;
        C01860Id.A02(bundle);
        DialogManager dialogManager = this.A08;
        C01860Id.A02(dialogManager);
        InterfaceC05770dm interfaceC05770dm = this.A01;
        C01860Id.A02(interfaceC05770dm);
        Provider provider = this.A06;
        C01860Id.A02(provider);
        List list = this.A04;
        C01860Id.A02(list);
        Provider provider2 = this.A05;
        C01860Id.A02(provider2);
        OCTheme oCTheme = this.A07;
        C01860Id.A02(oCTheme);
        C0G2 c0g2 = this.A02;
        C01860Id.A02(c0g2);
        return new C02140Ju(bundle, interfaceC05770dm, c0g2, oCTheme, dialogManager, frameCommandChannel, list, provider, provider2);
    }

    public final void A01(OCTheme oCTheme) {
        this.A07 = oCTheme;
    }

    public final void A02(DialogManager dialogManager) {
        this.A08 = dialogManager;
    }
}
