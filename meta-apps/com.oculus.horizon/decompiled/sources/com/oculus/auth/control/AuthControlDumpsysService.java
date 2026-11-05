package com.oculus.auth.control;

import android.accounts.Account;
import android.accounts.AccountManager;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.control.base.AccountControl;
import com.oculus.auth.coreutil.AccountsKt;
import com.oculus.os.DumpsysProxyClientService;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.util.Iterator;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C01750Ef;
import kotlin.C03900dT;
import kotlin.C04570f1;
import kotlin.C0E3;
import kotlin.C0UQ;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\b\u0010\u0003\u001a\u00020\u0004H\u0016J\b\u0010\u0005\u001a\u00020\u0004H\u0016¨\u0006\u0006"}, d2 = {"Lcom/oculus/auth/control/AuthControlDumpsysService;", "Lcom/oculus/os/DumpsysProxyClientService;", "()V", "dumpState", "", "getAppName", "fbandroid.java.com.oculus.auth.control.control"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class AuthControlDumpsysService extends DumpsysProxyClientService {
    @NotNull
    public String getAppName() {
        return AuthControlDumpsysServiceKt.MODULE_NAME;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @NotNull
    public String dumpState() {
        StringWriter stringWriter = new StringWriter();
        PrintWriter printWriter = new PrintWriter(stringWriter);
        Account[] accounts = ((AccountManager) C0UQ.A00(this, null, AnonymousClass123.A6E)).getAccounts();
        C03900dT.A03(accounts);
        printWriter.println(C003303x.A02("Accounts: ", AccountsKt.toSafeString((Iterable<? extends Account>) (accounts.length == 0 ? C0E3.A00 : new C01750Ef(accounts)))));
        printWriter.println();
        Iterable iterable = (Iterable) C0UQ.A00(this, null, AnonymousClass123.A5Y);
        C03900dT.A03(iterable);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            ((AccountControl) it.next()).dump(printWriter);
            printWriter.println();
        }
        ((AccountSupervisor) C04570f1.A00(AnonymousClass123.A2Z)).dump(printWriter);
        printWriter.flush();
        String string = stringWriter.toString();
        C03900dT.A03(string);
        return string;
    }
}
