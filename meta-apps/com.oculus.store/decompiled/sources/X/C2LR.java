package X;

import androidx.work.impl.WorkDatabase;
import com.meta.libraries.appmanager.AppManagerClient$uninstall$1$1;
import com.meta.libraries.appmanager.aidl.IAppManager;
import com.meta.libraries.appmanager.aidl.PackageInfo;
import com.meta.libraries.appmanager.aidl.PackageInfoArg;

/* renamed from: X.2LR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2LR implements InterfaceC25241Hs, C1Hd {
    public final int $t;
    public final Object A00;
    public final String A01;

    public C2LR(Object obj, String str, int i) {
        this.$t = i;
        this.A01 = str;
        this.A00 = obj;
    }

    @Override // X.C1Hd
    public final Object ABD() {
        IAppManager iAppManager;
        String strANf;
        IAppManager iAppManager2;
        switch (this.$t) {
            case 0:
                String str = this.A01;
                C32831ha c32831ha = (C32831ha) this.A00;
                WorkDatabase workDatabase = c32831ha.A04;
                C12060fs.A0L(workDatabase);
                C1i7.A01(workDatabase, new C1X5(new RunnableC33091i5(workDatabase, c32831ha, str), 7));
                AbstractC32881hf.A00(workDatabase, c32831ha.A07);
                return C2RN.A00;
            case 1:
                String str2 = this.A01;
                PackageInfoArg packageInfoArg = (PackageInfoArg) this.A00;
                C1Uh c1Uh = C1Uh.A01;
                C12060fs.A0P(str2, 0);
                System.currentTimeMillis();
                String strA0d = AnonymousClass001.A0d();
                C1Uh.A09(strA0d);
                PackageInfo packageInfoA8g = null;
                try {
                    iAppManager = C1Uh.A09;
                } catch (Throwable th) {
                    C1Uh.A07(c1Uh, strA0d, th);
                }
                if (iAppManager == null) {
                    C12060fs.A0a("appManager");
                    throw C008403u.createAndThrow();
                }
                packageInfoA8g = iAppManager.A8g(packageInfoArg, str2);
                System.currentTimeMillis();
                C1Uh.A06(c1Uh);
                return packageInfoA8g;
            case 2:
                String str3 = this.A01;
                C1UK c1uk = (C1UK) this.A00;
                C1Uh c1Uh2 = C1Uh.A01;
                C12060fs.A0P(str3, 0);
                System.currentTimeMillis();
                String strA0d2 = AnonymousClass001.A0d();
                c1Uh2.A0B(new AppManagerClient$uninstall$1$1(c1uk, strA0d2));
                C1Uh.A09(strA0d2);
                try {
                    iAppManager2 = C1Uh.A09;
                } catch (Throwable th2) {
                    C1Uh.A07(c1Uh2, strA0d2, th2);
                    strANf = "";
                }
                if (iAppManager2 == null) {
                    C12060fs.A0a("appManager");
                    throw C008403u.createAndThrow();
                }
                strANf = iAppManager2.ANf(str3, false, false);
                System.currentTimeMillis();
                C1Uh.A06(c1Uh2);
                C12060fs.A0N(strANf);
                return strANf;
            default:
                C46202Js c46202Js = (C46202Js) this.A00;
                String str4 = this.A01;
                Enum[] enumArr = c46202Js.A00;
                C46822Mq c46822Mq = new C46822Mq(str4, enumArr.length);
                for (Enum r0 : enumArr) {
                    c46822Mq.A00(r0.name(), false);
                }
                return c46822Mq;
        }
    }
}
