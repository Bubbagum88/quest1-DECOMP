package com.oculus.ocms.dumpsysproxy;

import android.content.Context;
import com.oculus.ocms.configuration.AppConfig;
import com.oculus.ocms.configuration.AppConfig$newInstallerEnabled$1;
import com.oculus.ocms.eventhub.EventLedger;
import com.oculus.ocms.installer2.InstallJobControl;
import com.oculus.ocms.installer2.Installer;
import com.oculus.os.DumpsysProxyClientService;
import java.io.File;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C03760hc;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0PG;
import kotlin.C0QC;
import kotlin.C0QV;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \f2\u00020\u0001:\u0001\fB\u0005¢\u0006\u0002\u0010\u0002J\b\u0010\u0006\u001a\u00020\u0007H\u0016J\b\u0010\b\u001a\u00020\u0007H\u0016J\u000e\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u000b0\nH\u0016R\u0016\u0010\u0003\u001a\n \u0005*\u0004\u0018\u00010\u00040\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcom/oculus/ocms/dumpsysproxy/OCMSDumpService;", "Lcom/oculus/os/DumpsysProxyClientService;", "()V", "gson", "Lcom/google/gson/Gson;", "kotlin.jvm.PlatformType", "dumpState", "", "getAppName", "getDumpFiles", "", "Ljava/io/File;", "Companion", "fbandroid.java.com.oculus.ocms.dumpsysproxy.dumpsysproxy"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCMSDumpService extends DumpsysProxyClientService {

    @NotNull
    public static final String APP_NAME = "OCMS";
    public final C03760hc gson;

    @NotNull
    public String getAppName() {
        return APP_NAME;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @NotNull
    public String dumpState() throws C0QC {
        Context context = (Context) this;
        Installer installerA00 = Installer.INSTANCE.A00(context);
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Installer2 Enabled:");
        C0Z0.A06(context, 0);
        sbA0Y.append(AppConfig.A02(AppConfig.CONFIG_USE_NEW_INSTALLER, new AppConfig$newInstallerEnabled$1(context)));
        sbA0Y.append("\nInstaller2 Active Jobs:");
        C03760hc c03760hc = this.gson;
        C0Z0.A02(c03760hc);
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        Iterator itA0g = AnonymousClass000.A0g(installerA00.activeJobMap);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            arrayListA0c.add(C04790l0.A0y(entryA0h.getKey(), ((InstallJobControl) entryA0h.getValue()).A09()));
        }
        String strA07 = c03760hc.A07(arrayListA0c);
        C0Z0.A03(strA07);
        sbA0Y.append(strA07);
        sbA0Y.append("\nInstaller2 Queued Jobs:");
        C03760hc c03760hc2 = this.gson;
        C0Z0.A02(c03760hc2);
        String strA072 = c03760hc2.A07(installerA00.waitingJobList);
        C0Z0.A03(strA072);
        sbA0Y.append(strA072);
        return AnonymousClass000.A0S(sbA0Y, '\n');
    }

    public OCMSDumpService() {
        C0PG c0pg = C0PG.A02;
        C0QV c0qv = C0QV.IDENTITY;
        HashMap mapA0e = AnonymousClass000.A0e();
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        ArrayList arrayListA0c2 = AnonymousClass000.A0c();
        this.gson = new C03760hc(c0qv, c0pg, arrayListA0c, arrayListA0c2, C04780kz.A10(arrayListA0c, arrayListA0c2), mapA0e, true);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @NotNull
    public List<File> getDumpFiles() {
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        Context context = (Context) this;
        arrayListA0c.add(EventLedger.INSTANCE.A00(context).A00(context));
        return arrayListA0c;
    }
}
