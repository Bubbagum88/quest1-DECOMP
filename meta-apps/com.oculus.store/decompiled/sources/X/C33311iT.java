package X;

import android.content.Context;
import android.content.Intent;
import androidx.room.coroutines.ConnectionPoolImpl;
import java.io.File;
import java.io.InputStream;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.concurrent.Callable;
import java.util.concurrent.Executor;

/* renamed from: X.1iT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33311iT {
    public InterfaceC33241iM A00;
    public boolean A01;
    public boolean A02;
    public final C32951hn A03;
    public final AbstractC33501in A04;
    public final InterfaceC33301iS A05;
    public final InterfaceC34381kX A06;
    public final List<AbstractC35031lc> A07;

    public C33311iT(C32951hn c32951hn, C2O1<? super C32951hn, ? extends InterfaceC34381kX> c2o1, C2O2<? super C2O1<? super InterfaceC17170qF<Object>, ? extends Object>, ? super InterfaceC17170qF<Object>, ? extends Object> c2o2) {
        this.A03 = c32951hn;
        this.A04 = new AbstractC33501in() { // from class: X.1kE
        };
        List<AbstractC35031lc> list = c32951hn.A0A;
        this.A07 = list;
        C34171kC c34171kC = new C34171kC(new C2DE(this, 1));
        ArrayList arrayListA0u = AnonymousClass000.A0u(list.size() + 1);
        arrayListA0u.addAll(list);
        arrayListA0u.add(c34171kC);
        Context context = c32951hn.A02;
        InterfaceC34831lI interfaceC34831lI = c32951hn.A06;
        C32931hl c32931hl = c32951hn.A04;
        Integer num = c32951hn.A08;
        Executor executor = c32951hn.A0E;
        Executor executor2 = c32951hn.A0F;
        Intent intent = c32951hn.A03;
        boolean z = c32951hn.A0J;
        boolean z2 = c32951hn.A0I;
        Set<Integer> set = c32951hn.A0C;
        File file = c32951hn.A07;
        Callable<InputStream> callable = c32951hn.A0D;
        C32951hn c32951hn2 = new C32951hn(context, intent, c32931hl, c32951hn.A05, interfaceC34831lI, file, num, arrayListA0u, c32951hn.A0B, c32951hn.A09, set, callable, executor, executor2, c32951hn.A0G, z, z2, c32951hn.A0H);
        c32951hn2.A01 = c32951hn.A01;
        c32951hn2.A00 = c32951hn.A00;
        final InterfaceC34381kX interfaceC34381kXABE = c2o1.ABE(c32951hn2);
        this.A06 = interfaceC34381kXABE;
        this.A05 = new C33111i8(new InterfaceC34821lH(interfaceC34381kXABE) { // from class: X.1ia
            public final InterfaceC34381kX A00;

            {
                C12060fs.A0P(interfaceC34381kXABE, 0);
                this.A00 = interfaceC34381kXABE;
            }

            @Override // X.InterfaceC34821lH
            public final boolean AAj() {
                return true;
            }

            @Override // X.InterfaceC34821lH
            public final /* bridge */ /* synthetic */ InterfaceC34541ko AIO(String str) {
                C12060fs.A0P(str, 0);
                C34241kJ c34241kJ = (C34241kJ) this.A00;
                String strSubstring = c34241kJ.A03;
                if (!strSubstring.equals(str)) {
                    int length = strSubstring.length();
                    int iA02 = AbstractC11310eY.A02(strSubstring, '/', length - 1);
                    if (iA02 != -1) {
                        strSubstring = strSubstring.substring(iA02 + 1, length);
                    }
                    String strSubstring2 = str;
                    int length2 = str.length();
                    int iA022 = AbstractC11310eY.A02(str, '/', length2 - 1);
                    if (iA022 != -1) {
                        strSubstring2 = str.substring(iA022 + 1, length2);
                    }
                    if (!strSubstring.equals(strSubstring2)) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0Y("This driver is configured to open a database named '", strSubstring, "' but '", str, "' was requested."));
                    }
                }
                return new C1iZ(c34241kJ.A04.getValue().A00());
            }
        }, c2o2);
        boolean zA1X = AnonymousClass000.A1X(this.A03.A08, C1VU.A0C);
        InterfaceC34381kX interfaceC34381kX = this.A06;
        if (interfaceC34381kX != null) {
            C34241kJ c34241kJ = (C34241kJ) interfaceC34381kX;
            InterfaceC16980pn<C33341iW> interfaceC16980pn = c34241kJ.A04;
            if (interfaceC16980pn.ABc()) {
                interfaceC16980pn.getValue().setWriteAheadLoggingEnabled(zA1X);
            }
            c34241kJ.A00 = zA1X;
        }
    }

    private final void A00(InterfaceC34541ko interfaceC34541ko) {
        AbstractC33671j6.A00(interfaceC34541ko, "CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
        AbstractC33671j6.A00(interfaceC34541ko, AbstractC10410d4.A0O("INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, '", this.A04.A01, "')"));
    }

    public static final void A01(InterfaceC34541ko interfaceC34541ko) {
        InterfaceC33441ih interfaceC33441ihAIm = interfaceC34541ko.AIm("PRAGMA busy_timeout");
        try {
            interfaceC33441ihAIm.ANC();
            long j = interfaceC33441ihAIm.getLong(0);
            interfaceC33441ihAIm.close();
            if (j < 3000) {
                AbstractC33671j6.A00(interfaceC34541ko, "PRAGMA busy_timeout = 3000");
            }
        } catch (Throwable th) {
            try {
                throw th;
            } catch (Throwable th2) {
                AbstractC14800lP.A00(interfaceC33441ihAIm, th);
                throw th2;
            }
        }
    }

    public final void A02(InterfaceC34541ko interfaceC34541ko) {
        InterfaceC33441ih interfaceC33441ihAIm = interfaceC34541ko.AIm("SELECT count(*) FROM sqlite_master WHERE name != 'android_metadata'");
        try {
            boolean z = false;
            if (interfaceC33441ihAIm.ANC()) {
                if (interfaceC33441ihAIm.getLong(0) == 0) {
                    z = true;
                }
            }
            interfaceC33441ihAIm.close();
            AbstractC33501in abstractC33501in = this.A04;
            abstractC33501in.A05(interfaceC34541ko);
            if (!z) {
                C34981lX c34981lXA04 = abstractC33501in.A04(interfaceC34541ko);
                if (!c34981lXA04.A01) {
                    throw new IllegalStateException(AbstractC10410d4.A0G("Pre-packaged database has an invalid schema: ", c34981lXA04.A00));
                }
            }
            A00(interfaceC34541ko);
            if (!(abstractC33501in instanceof C33831jN)) {
                throw AnonymousClass000.A0Y("NOP delegate should never be called");
            }
            Iterator<AbstractC35031lc> it = this.A07.iterator();
            while (it.hasNext()) {
                it.next();
            }
        } finally {
        }
    }

    public final void A03(InterfaceC34541ko interfaceC34541ko) throws Throwable {
        Object c15940ni;
        AbstractC33501in abstractC33501in;
        C34981lX c34981lXA04;
        InterfaceC33441ih interfaceC33441ihAIm = interfaceC34541ko.AIm("SELECT 1 FROM sqlite_master WHERE type = 'table' AND name = 'room_master_table'");
        try {
            boolean z = false;
            if (interfaceC33441ihAIm.ANC()) {
                if (interfaceC33441ihAIm.getLong(0) != 0) {
                    z = true;
                }
            }
            interfaceC33441ihAIm.close();
            if (z) {
                interfaceC33441ihAIm = interfaceC34541ko.AIm("SELECT identity_hash FROM room_master_table WHERE id = 42 LIMIT 1");
                try {
                    String strAA4 = interfaceC33441ihAIm.ANC() ? interfaceC33441ihAIm.AA4(0) : null;
                    interfaceC33441ihAIm.close();
                    AbstractC33501in abstractC33501in2 = this.A04;
                    String str = abstractC33501in2.A01;
                    if (!str.equals(strAA4) && !abstractC33501in2.A02.equals(strAA4)) {
                        throw new IllegalStateException(AbstractC10410d4.A0V("Room cannot verify the data integrity. Looks like you've changed schema but forgot to update the version number. You can simply fix this by increasing the version number. Expected identity hash: ", str, ", found: ", strAA4));
                    }
                } finally {
                }
            } else {
                AbstractC33671j6.A00(interfaceC34541ko, "BEGIN EXCLUSIVE TRANSACTION");
                try {
                    abstractC33501in = this.A04;
                    c34981lXA04 = abstractC33501in.A04(interfaceC34541ko);
                } catch (Throwable th) {
                    c15940ni = new C15940ni(th);
                }
                if (!c34981lXA04.A01) {
                    throw new IllegalStateException(AbstractC10410d4.A0G("Pre-packaged database has an invalid schema: ", c34981lXA04.A00));
                }
                if (!(abstractC33501in instanceof C33831jN)) {
                    throw AnonymousClass000.A0Y("NOP delegate should never be called");
                }
                A00(interfaceC34541ko);
                c15940ni = C2RN.A00;
                if (!(c15940ni instanceof C15940ni)) {
                    AbstractC33671j6.A00(interfaceC34541ko, "END TRANSACTION");
                }
                Throwable thA00 = C16830pT.A00(c15940ni);
                if (thA00 != null) {
                    AbstractC33671j6.A00(interfaceC34541ko, "ROLLBACK TRANSACTION");
                    throw thA00;
                }
            }
            this.A04.A06(interfaceC34541ko);
            for (AbstractC35031lc abstractC35031lc : this.A07) {
                if (interfaceC34541ko instanceof C1iZ) {
                    abstractC35031lc.A00(((C1iZ) interfaceC34541ko).A00);
                }
            }
            this.A01 = true;
        } finally {
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0050  */
    /* JADX WARN: Type inference failed for: r4v0, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r4v2, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r4v6, types: [X.0hc] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(X.InterfaceC34541ko r15, int r16, int r17) throws java.io.IOException, android.database.SQLException {
        /*
            Method dump skipped, instructions count: 1051
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C33311iT.A04(X.1ko, int, int):void");
    }

    public C33311iT(C32951hn c32951hn, AbstractC33501in abstractC33501in, C2O2<? super C2O1<? super InterfaceC17170qF<Object>, ? extends Object>, ? super InterfaceC17170qF<Object>, ? extends Object> c2o2) {
        InterfaceC33301iS connectionPoolImpl;
        this.A03 = c32951hn;
        this.A04 = abstractC33501in;
        this.A07 = c32951hn.A0A;
        final InterfaceC34821lH interfaceC34821lH = c32951hn.A05;
        if (interfaceC34821lH == null) {
            InterfaceC34831lI interfaceC34831lI = c32951hn.A06;
            if (interfaceC34831lI != null) {
                final InterfaceC34381kX interfaceC34381kXA36 = interfaceC34831lI.A36(new C34261kL(c32951hn.A02, new C33331iV(this, abstractC33501in.A00), "androidx.work.workdb", false, false));
                this.A06 = interfaceC34381kXA36;
                this.A05 = new C33111i8(new InterfaceC34821lH(interfaceC34381kXA36) { // from class: X.1ia
                    public final InterfaceC34381kX A00;

                    {
                        C12060fs.A0P(interfaceC34381kXA36, 0);
                        this.A00 = interfaceC34381kXA36;
                    }

                    @Override // X.InterfaceC34821lH
                    public final boolean AAj() {
                        return true;
                    }

                    @Override // X.InterfaceC34821lH
                    public final /* bridge */ /* synthetic */ InterfaceC34541ko AIO(String str) {
                        C12060fs.A0P(str, 0);
                        C34241kJ c34241kJ = (C34241kJ) this.A00;
                        String strSubstring = c34241kJ.A03;
                        if (!strSubstring.equals(str)) {
                            int length = strSubstring.length();
                            int iA02 = AbstractC11310eY.A02(strSubstring, '/', length - 1);
                            if (iA02 != -1) {
                                strSubstring = strSubstring.substring(iA02 + 1, length);
                            }
                            String strSubstring2 = str;
                            int length2 = str.length();
                            int iA022 = AbstractC11310eY.A02(str, '/', length2 - 1);
                            if (iA022 != -1) {
                                strSubstring2 = str.substring(iA022 + 1, length2);
                            }
                            if (!strSubstring.equals(strSubstring2)) {
                                throw new IllegalArgumentException(AbstractC10410d4.A0Y("This driver is configured to open a database named '", strSubstring, "' but '", str, "' was requested."));
                            }
                        }
                        return new C1iZ(c34241kJ.A04.getValue().A00());
                    }
                }, c2o2);
            } else {
                throw new IllegalArgumentException("SQLiteManager was constructed with both null driver and open helper factory!");
            }
        } else {
            this.A06 = null;
            if (interfaceC34821lH.AAj()) {
                connectionPoolImpl = new C33111i8(new InterfaceC34821lH(interfaceC34821lH) { // from class: X.1iU
                    public final InterfaceC34821lH A00;

                    {
                        this.A00 = interfaceC34821lH;
                    }

                    @Override // X.InterfaceC34821lH
                    public final boolean AAj() {
                        return this.A00.AAj();
                    }

                    /* JADX WARN: Removed duplicated region for block: B:11:0x002e  */
                    @Override // X.InterfaceC34821lH
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final X.InterfaceC34541ko AIO(java.lang.String r13) {
                        /*
                            Method dump skipped, instructions count: 363
                            To view this dump add '--comments-level debug' option
                        */
                        throw new UnsupportedOperationException("Method not decompiled: X.C33321iU.AIO(java.lang.String):X.1ko");
                    }
                }, c2o2);
            } else {
                InterfaceC34821lH interfaceC34821lH2 = new InterfaceC34821lH(interfaceC34821lH) { // from class: X.1iU
                    public final InterfaceC34821lH A00;

                    {
                        this.A00 = interfaceC34821lH;
                    }

                    @Override // X.InterfaceC34821lH
                    public final boolean AAj() {
                        return this.A00.AAj();
                    }

                    @Override // X.InterfaceC34821lH
                    public final InterfaceC34541ko AIO(String v) {
                        /*
                            Method dump skipped, instructions count: 363
                            To view this dump add '--comments-level debug' option
                        */
                        throw new UnsupportedOperationException("Method not decompiled: X.C33321iU.AIO(java.lang.String):X.1ko");
                    }
                };
                int iIntValue = c32951hn.A08.intValue();
                int i = 1;
                if (iIntValue != 1) {
                    if (iIntValue == 2) {
                        i = 4;
                    } else {
                        throw new IllegalStateException(AbstractC10410d4.A0H("Can't get max number of reader for journal mode '", "AUTOMATIC", '\''));
                    }
                }
                connectionPoolImpl = new ConnectionPoolImpl(interfaceC34821lH2, i, c32951hn.A00);
            }
            this.A05 = connectionPoolImpl;
        }
        boolean z = this.A03.A08 == C1VU.A0C;
        InterfaceC34381kX interfaceC34381kX = this.A06;
        if (interfaceC34381kX != null) {
            C34241kJ c34241kJ = (C34241kJ) interfaceC34381kX;
            InterfaceC16980pn<C33341iW> interfaceC16980pn = c34241kJ.A04;
            if (interfaceC16980pn.ABc()) {
                interfaceC16980pn.getValue().setWriteAheadLoggingEnabled(z);
            }
            c34241kJ.A00 = z;
        }
    }

    public C33311iT() {
    }
}
