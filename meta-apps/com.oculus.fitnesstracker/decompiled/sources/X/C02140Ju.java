package X;

import android.os.Bundle;
import com.oculus.ocui.appcompat.OCTheme;
import com.oculus.systemdialog.DialogManager;
import com.oculus.vrshell.panels.FrameCommandChannel;
import java.util.List;
import javax.inject.Provider;

/* renamed from: X.0Ju, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02140Ju {
    public final Bundle A00;
    public final InterfaceC05770dm A01;
    public final C0G2 A02;
    public final FrameCommandChannel A03;
    public final List A04;
    public final Provider A05;
    public final Provider A06;
    public final OCTheme A07;
    public final DialogManager A08;

    public final OCTheme A00() {
        return this.A07;
    }

    public final DialogManager A01() {
        return this.A08;
    }

    public FrameCommandChannel getCommandChannel() {
        return this.A03;
    }

    public C02140Ju(Bundle bundle, InterfaceC05770dm interfaceC05770dm, InterfaceC06480fT interfaceC06480fT, C0G2 c0g2, OCTheme oCTheme, DialogManager dialogManager, FrameCommandChannel frameCommandChannel, List list, Provider provider, Provider provider2) {
        this.A03 = frameCommandChannel;
        this.A00 = bundle;
        this.A08 = dialogManager;
        this.A01 = interfaceC05770dm;
        this.A06 = provider;
        this.A04 = list;
        this.A05 = provider2;
        this.A07 = oCTheme;
        this.A02 = c0g2;
    }

    public /* synthetic */ C02140Ju(Bundle bundle, InterfaceC05770dm interfaceC05770dm, C0G2 c0g2, OCTheme oCTheme, DialogManager dialogManager, FrameCommandChannel frameCommandChannel, List list, Provider provider, Provider provider2) {
        this(bundle, interfaceC05770dm, null, c0g2, oCTheme, dialogManager, frameCommandChannel, list, provider, provider2);
    }
}
