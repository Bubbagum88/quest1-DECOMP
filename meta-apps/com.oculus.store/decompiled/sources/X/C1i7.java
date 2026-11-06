package X;

import android.database.sqlite.SQLiteDatabase;
import android.os.Looper;
import androidx.room.util.DBUtil__DBUtil_androidKt;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.concurrent.Executor;

/* renamed from: X.1i7, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1i7 {
    public C32951hn A00;
    public C33871jT A01;
    public C33311iT A02;
    public Executor A03;
    public Executor A04;
    public InterfaceC31911fw A05;
    public InterfaceC11790fN A06;
    public final C33271iP A08 = new C33271iP(new C18750ti(this, 2));
    public final ThreadLocal<InterfaceC31911fw> A09 = new ThreadLocal<>();
    public final Map<InterfaceC35081lh<?>, Object> A0A = new LinkedHashMap();
    public boolean A07 = true;

    private final InterfaceC34381kX A00() {
        C33311iT c33311iT = this.A02;
        if (c33311iT == null) {
            C12060fs.A0a("connectionManager");
            throw C008403u.createAndThrow();
        }
        InterfaceC34381kX interfaceC34381kX = c33311iT.A06;
        if (interfaceC34381kX != null) {
            return interfaceC34381kX;
        }
        throw new IllegalStateException("Cannot return a SupportSQLiteOpenHelper since no SupportSQLiteOpenHelper.Factory was configured with Room.");
    }

    public static final Object A01(C1i7 c1i7, C1Hd c1Hd) {
        if (!c1i7.A08()) {
            return DBUtil__DBUtil_androidKt.A01(c1i7, new C2DE(c1Hd, 3), false, true);
        }
        c1i7.A06();
        try {
            Object objABD = c1Hd.ABD();
            c1i7.A07();
            return objABD;
        } finally {
            A02(c1i7);
        }
    }

    public static final void A02(C1i7 c1i7) {
        ((C33361iY) ((C34241kJ) c1i7.A00()).A04.getValue().A00()).A00.endTransaction();
        if (c1i7.A09()) {
            return;
        }
        C33871jT c33871jTA03 = c1i7.A03();
        c33871jTA03.A03.A07(c33871jTA03.A08, c33871jTA03.A07);
    }

    public final C33871jT A03() {
        C33871jT c33871jT = this.A01;
        if (c33871jT != null) {
            return c33871jT;
        }
        C12060fs.A0a("internalTracker");
        throw C008403u.createAndThrow();
    }

    /* JADX WARN: Incorrect types in method signature: <R:Ljava/lang/Object;>(ZLX/2O2<-LX/1jk;-LX/0qF<-TR;>;+Ljava/lang/Object;>;LX/0qF<-TR;>;)Ljava/lang/Object; */
    public final Object A04(InterfaceC17170qF interfaceC17170qF, C2O2 c2o2, boolean z) {
        C33311iT c33311iT = this.A02;
        if (c33311iT != null) {
            return c33311iT.A05.AO5(interfaceC17170qF, c2o2, z);
        }
        C12060fs.A0a("connectionManager");
        throw C008403u.createAndThrow();
    }

    public final void A05() {
        if (Looper.getMainLooper().getThread() == Thread.currentThread()) {
            throw new IllegalStateException("Cannot access database on the main thread since it may potentially lock the UI for a long period of time.");
        }
    }

    public final void A06() {
        A05();
        A05();
        SQLiteDatabase sQLiteDatabase = ((C33361iY) ((C34241kJ) A00()).A04.getValue().A00()).A00;
        if (!sQLiteDatabase.inTransaction()) {
            AnonymousClass130 anonymousClass130 = new AnonymousClass130(A03(), null, 1);
            Thread.interrupted();
            AbstractC31811fm.A00(C31781fj.A00, new C223712k((InterfaceC17170qF) null, anonymousClass130, (InterfaceC17170qF<? super C223712k>) 7));
        }
        if (sQLiteDatabase.isWriteAheadLoggingEnabled()) {
            sQLiteDatabase.beginTransactionNonExclusive();
        } else {
            sQLiteDatabase.beginTransaction();
        }
    }

    public final void A07() {
        ((C33361iY) ((C34241kJ) A00()).A04.getValue().A00()).A00.setTransactionSuccessful();
    }

    public final boolean A08() {
        C33311iT c33311iT = this.A02;
        if (c33311iT != null) {
            return c33311iT.A06 != null;
        }
        C12060fs.A0a("connectionManager");
        throw C008403u.createAndThrow();
    }

    public final boolean A09() {
        return A0A() && ((C33361iY) ((C34241kJ) A00()).A04.getValue().A00()).A00.inTransaction();
    }

    public final boolean A0A() {
        C33311iT c33311iT = this.A02;
        if (c33311iT == null) {
            C12060fs.A0a("connectionManager");
            throw C008403u.createAndThrow();
        }
        InterfaceC33241iM interfaceC33241iM = c33311iT.A00;
        if (interfaceC33241iM != null) {
            return ((C33361iY) interfaceC33241iM).A00.isOpen();
        }
        return false;
    }
}
