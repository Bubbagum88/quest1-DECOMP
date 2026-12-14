package X;

import java.util.concurrent.ExecutorService;

/* renamed from: X.0j5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0j5 extends C0Ns {
    public final C09L A00;
    public final ExecutorService A01;
    public final ExecutorService A02;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C0j5) {
                C0j5 c0j5 = (C0j5) obj;
                if (!C02940Rv.A0D(this.A02, c0j5.A02) || !C02940Rv.A0D(this.A01, c0j5.A01) || !C02940Rv.A0D(this.A00, c0j5.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((this.A02.hashCode() * 31) + this.A01.hashCode()) * 31) + this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("SimpleSQLConfig(queryExecutor=");
        A0O.append(this.A02);
        A0O.append(", mutationExecutor=");
        A0O.append(this.A01);
        A0O.append(", databaseAccessConfig=");
        A0O.append(this.A00);
        return AnonymousClass000.A0J(A0O, ')');
    }

    public C0j5(ExecutorService executorService, ExecutorService executorService2, C09L c09l) {
        this.A02 = executorService;
        this.A01 = executorService2;
        this.A00 = c09l;
    }
}
