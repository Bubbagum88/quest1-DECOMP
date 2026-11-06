package com.oculus.appmanager.installer.dumper;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.time.Clock;
import java.text.SimpleDateFormat;
import java.util.Comparator;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0mv;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class InstallerServiceDumper implements C0mv {
    public static final String CMD_PRINT = "print";
    public static final String NAME = "installer";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InfoUtils mInfoUtils;
    public final SimpleDateFormat mSimpleDateFormat = new SimpleDateFormat("dd/MM/yyyy HH:mm:ss");

    /* renamed from: com.oculus.appmanager.installer.dumper.InstallerServiceDumper$1, reason: invalid class name */
    public class AnonymousClass1 implements Comparator<ApkUpdateInfo> {
        public final /* synthetic */ InstallerServiceDumper this$0;
    }

    @Inject
    public InstallerServiceDumper(InterfaceC02600Ui interfaceC02600Ui) {
        this.mInfoUtils = (InfoUtils) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A2e);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
