package X;

import android.database.Cursor;
import android.database.sqlite.SQLiteCursor;
import android.database.sqlite.SQLiteCursorDriver;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteQuery;
import java.util.Arrays;

/* renamed from: X.1ie, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33411ie extends C1j0 {
    public Cursor A00;
    public double[] A01;
    public int[] A02;
    public long[] A03;
    public String[] A04;
    public byte[][] A05;

    private final void A00() {
        if (this.A00 == null) {
            InterfaceC33241iM interfaceC33241iM = super.A01;
            final C34751lA c34751lA = new C34751lA(this);
            final C2O4 c2o4 = new C2O4() { // from class: X.1id
                @Override // X.C2O4
                public final Object ABH(Object obj, Object obj2, Object obj3, Object obj4) {
                    InterfaceC35401mD interfaceC35401mD = c34751lA;
                    SQLiteCursorDriver sQLiteCursorDriver = (SQLiteCursorDriver) obj2;
                    String str = (String) obj3;
                    SQLiteQuery sQLiteQuery = (SQLiteQuery) obj4;
                    String[] strArr = C33361iY.A03;
                    C12060fs.A0O(sQLiteQuery);
                    C33411ie c33411ie = ((C34751lA) interfaceC35401mD).A00;
                    int length = c33411ie.A02.length;
                    for (int i = 1; i < length; i++) {
                        int i2 = c33411ie.A02[i];
                        if (i2 == 1) {
                            sQLiteQuery.bindLong(i, c33411ie.A03[i]);
                        } else if (i2 == 2) {
                            sQLiteQuery.bindDouble(i, c33411ie.A01[i]);
                        } else if (i2 == 3) {
                            String str2 = c33411ie.A04[i];
                            C12060fs.A0O(str2);
                            sQLiteQuery.bindString(i, str2);
                        } else if (i2 == 4) {
                            byte[] bArr = c33411ie.A05[i];
                            C12060fs.A0O(bArr);
                            sQLiteQuery.bindBlob(i, bArr);
                        } else if (i2 == 5) {
                            sQLiteQuery.bindNull(i);
                        }
                    }
                    return new SQLiteCursor(sQLiteCursorDriver, str, sQLiteQuery);
                }
            };
            Cursor cursorRawQueryWithFactory = ((C33361iY) interfaceC33241iM).A00.rawQueryWithFactory(new SQLiteDatabase.CursorFactory() { // from class: X.1jH
                @Override // android.database.sqlite.SQLiteDatabase.CursorFactory
                public final Cursor newCursor(SQLiteDatabase sQLiteDatabase, SQLiteCursorDriver sQLiteCursorDriver, String str, SQLiteQuery sQLiteQuery) {
                    C2O4 c2o42 = c2o4;
                    String[] strArr = C33361iY.A03;
                    return (Cursor) c2o42.ABH(sQLiteDatabase, sQLiteCursorDriver, str, sQLiteQuery);
                }
            }, ((C1j0) c34751lA.A00).A02, C33361iY.A04, null);
            C12060fs.A0L(cursorRawQueryWithFactory);
            this.A00 = cursorRawQueryWithFactory;
        }
    }

    public static final void A01(Cursor cursor, int i) {
        if (i < 0 || i >= cursor.getColumnCount()) {
            C1k5.A00("column index out of range", 25);
            throw C008403u.createAndThrow();
        }
    }

    @Override // X.InterfaceC33441ih
    public final void A2A(int i, byte[] bArr) {
        C12060fs.A0P(bArr, 1);
        A03();
        int i2 = i + 1;
        int[] iArr = this.A02;
        if (iArr.length < i2) {
            int[] iArrCopyOf = Arrays.copyOf(iArr, i2);
            C12060fs.A0L(iArrCopyOf);
            this.A02 = iArrCopyOf;
        }
        byte[][] bArr2 = this.A05;
        if (bArr2.length < i2) {
            Object[] objArrCopyOf = Arrays.copyOf(bArr2, i2);
            C12060fs.A0L(objArrCopyOf);
            bArr2 = (byte[][]) objArrCopyOf;
            this.A05 = bArr2;
        }
        this.A02[i] = 4;
        bArr2[i] = bArr;
    }

    @Override // X.InterfaceC33441ih
    public final void A2B(int i, long j) {
        A03();
        int i2 = i + 1;
        int[] iArr = this.A02;
        if (iArr.length < i2) {
            int[] iArrCopyOf = Arrays.copyOf(iArr, i2);
            C12060fs.A0L(iArrCopyOf);
            this.A02 = iArrCopyOf;
        }
        long[] jArrCopyOf = this.A03;
        if (jArrCopyOf.length < i2) {
            jArrCopyOf = Arrays.copyOf(jArrCopyOf, i2);
            C12060fs.A0L(jArrCopyOf);
            this.A03 = jArrCopyOf;
        }
        this.A02[i] = 1;
        jArrCopyOf[i] = j;
    }

    @Override // X.InterfaceC33441ih
    public final void A2C(int i) {
        A03();
        int i2 = i + 1;
        int[] iArrCopyOf = this.A02;
        if (iArrCopyOf.length < i2) {
            iArrCopyOf = Arrays.copyOf(iArrCopyOf, i2);
            C12060fs.A0L(iArrCopyOf);
            this.A02 = iArrCopyOf;
        }
        iArrCopyOf[i] = 5;
    }

    @Override // X.InterfaceC33441ih
    public final void A2D(int i, String str) {
        C12060fs.A0P(str, 1);
        A03();
        int i2 = i + 1;
        int[] iArr = this.A02;
        if (iArr.length < i2) {
            int[] iArrCopyOf = Arrays.copyOf(iArr, i2);
            C12060fs.A0L(iArrCopyOf);
            this.A02 = iArrCopyOf;
        }
        String[] strArr = this.A04;
        if (strArr.length < i2) {
            Object[] objArrCopyOf = Arrays.copyOf(strArr, i2);
            C12060fs.A0L(objArrCopyOf);
            strArr = (String[]) objArrCopyOf;
            this.A04 = strArr;
        }
        this.A02[i] = 3;
        strArr[i] = str;
    }

    @Override // X.InterfaceC33441ih
    public final void A2X() {
        A03();
        this.A02 = new int[0];
        this.A03 = new long[0];
        this.A01 = new double[0];
        this.A04 = new String[0];
        this.A05 = new byte[0][];
    }

    @Override // X.InterfaceC33441ih
    public final String AA4(int i) {
        A03();
        Cursor cursor = this.A00;
        if (cursor == null) {
            C1k5.A00("no row", 21);
            throw C008403u.createAndThrow();
        }
        A01(cursor, i);
        String string = cursor.getString(i);
        C12060fs.A0L(string);
        return string;
    }

    @Override // X.InterfaceC33441ih
    public final boolean ANC() {
        A03();
        A00();
        Cursor cursor = this.A00;
        if (cursor != null) {
            return cursor.moveToNext();
        }
        throw new IllegalStateException("Required value was null.");
    }

    @Override // X.InterfaceC33441ih, java.lang.AutoCloseable
    public final void close() {
        if (!super.A00) {
            A2X();
            reset();
        }
        super.A00 = true;
    }

    @Override // X.InterfaceC33441ih
    public final byte[] getBlob(int i) {
        A03();
        Cursor cursor = this.A00;
        if (cursor == null) {
            C1k5.A00("no row", 21);
            throw C008403u.createAndThrow();
        }
        A01(cursor, i);
        byte[] blob = cursor.getBlob(i);
        C12060fs.A0L(blob);
        return blob;
    }

    @Override // X.InterfaceC33441ih
    public final int getColumnCount() {
        A03();
        A00();
        Cursor cursor = this.A00;
        if (cursor != null) {
            return cursor.getColumnCount();
        }
        return 0;
    }

    @Override // X.InterfaceC33441ih
    public final String getColumnName(int i) {
        A03();
        A00();
        Cursor cursor = this.A00;
        if (cursor == null) {
            throw new IllegalStateException("Required value was null.");
        }
        A01(cursor, i);
        String columnName = cursor.getColumnName(i);
        C12060fs.A0L(columnName);
        return columnName;
    }

    @Override // X.InterfaceC33441ih
    public final long getLong(int i) {
        A03();
        Cursor cursor = this.A00;
        if (cursor != null) {
            A01(cursor, i);
            return cursor.getLong(i);
        }
        C1k5.A00("no row", 21);
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC33441ih
    public final boolean isNull(int i) {
        A03();
        Cursor cursor = this.A00;
        if (cursor != null) {
            A01(cursor, i);
            return cursor.isNull(i);
        }
        C1k5.A00("no row", 21);
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC33441ih
    public final void reset() {
        A03();
        Cursor cursor = this.A00;
        if (cursor != null) {
            cursor.close();
        }
        this.A00 = null;
    }
}
