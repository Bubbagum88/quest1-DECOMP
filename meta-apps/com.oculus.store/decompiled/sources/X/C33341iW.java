package X;

import android.content.Context;
import android.database.DatabaseErrorHandler;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteException;
import android.database.sqlite.SQLiteOpenHelper;
import android.util.Log;
import android.util.Pair;
import java.io.IOException;
import java.nio.channels.FileChannel;
import java.util.Iterator;
import java.util.List;
import java.util.UUID;
import java.util.concurrent.locks.Lock;

/* renamed from: X.1iW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33341iW extends SQLiteOpenHelper {
    public boolean A00;
    public boolean A01;
    public final Context A02;
    public final C35111lk A03;
    public final boolean A04;
    public final C33331iV A05;
    public final C1CH A06;

    /* JADX WARN: Illegal instructions before constructor call */
    public C33341iW(Context context, final C33331iV c33331iV, final C35111lk c35111lk, String str, boolean z) {
        String str2 = str;
        super(context, str2, null, c33331iV.A00, new DatabaseErrorHandler() { // from class: X.1iX
            @Override // android.database.DatabaseErrorHandler
            public final void onCorruption(SQLiteDatabase sQLiteDatabase) {
                C35111lk c35111lk2 = c35111lk;
                C12060fs.A0O(sQLiteDatabase);
                C33361iY c33361iYA00 = AbstractC34221kH.A00(sQLiteDatabase, c35111lk2);
                C12060fs.A0P(c33361iYA00, 0);
                Log.e("SupportSQLite", AnonymousClass000.A0i(".path", AnonymousClass000.A0n(c33361iYA00, "Corruption reported by sqlite on database: ")));
                SQLiteDatabase sQLiteDatabase2 = c33361iYA00.A00;
                if (sQLiteDatabase2.isOpen()) {
                    List<Pair<String, String>> attachedDbs = null;
                    try {
                        try {
                            attachedDbs = sQLiteDatabase2.getAttachedDbs();
                        } catch (SQLiteException unused) {
                        }
                        try {
                            c33361iYA00.close();
                        } catch (IOException unused2) {
                        }
                        if (attachedDbs != null) {
                            return;
                        }
                    } finally {
                        if (attachedDbs != null) {
                            Iterator<Pair<String, String>> it = attachedDbs.iterator();
                            while (it.hasNext()) {
                                Object obj = it.next().second;
                                C12060fs.A0K(obj);
                                C33331iV.A00((String) obj);
                            }
                        } else {
                            String path = sQLiteDatabase2.getPath();
                            if (path != null) {
                                C33331iV.A00(path);
                            }
                        }
                    }
                }
            }
        });
        this.A02 = context;
        this.A03 = c35111lk;
        this.A05 = c33331iV;
        this.A04 = z;
        this.A06 = new C1CH(context.getCacheDir(), str == null ? UUID.randomUUID().toString() : str2);
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.InterfaceC33241iM A00() throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 255
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C33341iW.A00():X.1iM");
    }

    @Override // android.database.sqlite.SQLiteOpenHelper, java.lang.AutoCloseable
    public final void close() throws IOException {
        try {
            C1CH c1ch = this.A06;
            Lock lock = c1ch.A02;
            lock.lock();
            super.close();
            this.A03.A00 = null;
            this.A00 = false;
            try {
                FileChannel fileChannel = c1ch.A00;
                if (fileChannel != null) {
                    fileChannel.close();
                }
            } catch (IOException unused) {
            }
            lock.unlock();
        } catch (Throwable th) {
            C1CH c1ch2 = this.A06;
            try {
                FileChannel fileChannel2 = c1ch2.A00;
                if (fileChannel2 != null) {
                    fileChannel2.close();
                }
            } catch (IOException unused2) {
            }
            c1ch2.A02.unlock();
            throw th;
        }
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onConfigure(SQLiteDatabase sQLiteDatabase) {
        C12060fs.A0P(sQLiteDatabase, 0);
        if (!this.A01 && this.A05.A00 != sQLiteDatabase.getVersion()) {
            sQLiteDatabase.setMaxSqlCacheSize(1);
        }
        try {
            AbstractC34221kH.A00(sQLiteDatabase, this.A03);
        } catch (Throwable th) {
            throw new C34321kR(EnumC33381ib.A02, th);
        }
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onCreate(SQLiteDatabase sQLiteDatabase) {
        C12060fs.A0P(sQLiteDatabase, 0);
        try {
            C33331iV c33331iV = this.A05;
            C33361iY c33361iYA00 = AbstractC34221kH.A00(sQLiteDatabase, this.A03);
            C12060fs.A0P(c33361iYA00, 0);
            c33331iV.A01.A02(new C1iZ(c33361iYA00));
        } catch (Throwable th) {
            throw new C34321kR(EnumC33381ib.A03, th);
        }
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onDowngrade(SQLiteDatabase sQLiteDatabase, int i, int i2) {
        C12060fs.A0P(sQLiteDatabase, 0);
        this.A01 = true;
        try {
            C33331iV c33331iV = this.A05;
            C33361iY c33361iYA00 = AbstractC34221kH.A00(sQLiteDatabase, this.A03);
            C12060fs.A0P(c33361iYA00, 0);
            c33331iV.A01.A04(new C1iZ(c33361iYA00), i, i2);
        } catch (Throwable th) {
            throw new C34321kR(EnumC33381ib.A04, th);
        }
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onOpen(SQLiteDatabase sQLiteDatabase) {
        C12060fs.A0P(sQLiteDatabase, 0);
        if (!this.A01) {
            try {
                C33331iV c33331iV = this.A05;
                C33361iY c33361iYA00 = AbstractC34221kH.A00(sQLiteDatabase, this.A03);
                C12060fs.A0P(c33361iYA00, 0);
                C33311iT c33311iT = c33331iV.A01;
                c33311iT.A03(new C1iZ(c33361iYA00));
                c33311iT.A00 = c33361iYA00;
            } catch (Throwable th) {
                throw new C34321kR(EnumC33381ib.A05, th);
            }
        }
        this.A00 = true;
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) {
        C12060fs.A0P(sQLiteDatabase, 0);
        this.A01 = true;
        try {
            C33331iV c33331iV = this.A05;
            C33361iY c33361iYA00 = AbstractC34221kH.A00(sQLiteDatabase, this.A03);
            C12060fs.A0P(c33361iYA00, 0);
            c33331iV.A01.A04(new C1iZ(c33361iYA00), i, i2);
        } catch (Throwable th) {
            throw new C34321kR(EnumC33381ib.A06, th);
        }
    }
}
