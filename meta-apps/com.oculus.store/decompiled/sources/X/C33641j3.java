package X;

import android.content.ContentValues;
import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteStatement;
import android.text.TextUtils;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.Iterator;

/* renamed from: X.1j3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33641j3 implements InterfaceC35051le {
    @Override // X.InterfaceC35051le
    public final void AG5(InterfaceC33241iM interfaceC33241iM) throws SQLException {
        double dA01;
        long jA0L;
        int iA0B;
        C12060fs.A0P(interfaceC33241iM, 0);
        SQLiteDatabase sQLiteDatabase = ((C33361iY) interfaceC33241iM).A00;
        sQLiteDatabase.execSQL("UPDATE workspec SET period_count = 1 WHERE last_enqueue_time <> 0 AND interval_duration <> 0");
        ContentValues contentValues = new ContentValues(1);
        contentValues.put("last_enqueue_time", Long.valueOf(System.currentTimeMillis()));
        Object[] objArr = new Object[0];
        if (contentValues.size() == 0) {
            throw AnonymousClass000.A0V("Empty values");
        }
        int size = contentValues.size();
        Object[] objArr2 = new Object[size];
        StringBuilder sbA0o = AnonymousClass000.A0o("UPDATE ");
        sbA0o.append(C33361iY.A03[3]);
        sbA0o.append("WorkSpec");
        sbA0o.append(" SET ");
        Iterator<String> it = contentValues.keySet().iterator();
        int i = 0;
        while (it.hasNext()) {
            String strA0k = AnonymousClass001.A0k(it);
            sbA0o.append(i > 0 ? InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1 : "");
            sbA0o.append(strA0k);
            objArr2[i] = contentValues.get(strA0k);
            sbA0o.append("=?");
            i++;
        }
        for (int i2 = size; i2 < size; i2++) {
            objArr2[i2] = objArr[i2 - size];
        }
        if (!TextUtils.isEmpty("last_enqueue_time = 0 AND interval_duration <> 0 ")) {
            sbA0o.append(" WHERE ");
            sbA0o.append("last_enqueue_time = 0 AND interval_duration <> 0 ");
        }
        String string = sbA0o.toString();
        C12060fs.A0P(string, 0);
        SQLiteStatement sQLiteStatementCompileStatement = sQLiteDatabase.compileStatement(string);
        C12060fs.A0L(sQLiteStatementCompileStatement);
        C33391ic c33391ic = new C33391ic(sQLiteStatementCompileStatement);
        int i3 = 0;
        while (i3 < size) {
            Object obj = objArr2[i3];
            i3++;
            if (obj == null) {
                c33391ic.A00.bindNull(i3);
            } else if (obj instanceof byte[]) {
                byte[] bArr = (byte[]) obj;
                C12060fs.A0P(bArr, 1);
                c33391ic.A00.bindBlob(i3, bArr);
            } else {
                if (obj instanceof Float) {
                    dA01 = AnonymousClass001.A01(obj);
                } else if (obj instanceof Double) {
                    dA01 = AnonymousClass001.A00(obj);
                } else {
                    if (obj instanceof Long) {
                        jA0L = AnonymousClass001.A0L(obj);
                    } else {
                        if (obj instanceof Integer) {
                            iA0B = AnonymousClass001.A0B(obj);
                        } else if (obj instanceof Short) {
                            iA0B = ((Number) obj).shortValue();
                        } else if (obj instanceof Byte) {
                            iA0B = ((Number) obj).byteValue();
                        } else if (obj instanceof String) {
                            String str = (String) obj;
                            C12060fs.A0P(str, 1);
                            c33391ic.A00.bindString(i3, str);
                        } else {
                            if (!(obj instanceof Boolean)) {
                                StringBuilder sbA0n = AnonymousClass000.A0n(obj, "Cannot bind ");
                                sbA0n.append(" at index ");
                                sbA0n.append(i3);
                                throw AnonymousClass003.A0O(" Supported types: Null, ByteArray, Float, Double, Long, Int, Short, Byte, String", sbA0n);
                            }
                            jA0L = AnonymousClass000.A1W(obj) ? 1L : 0L;
                        }
                        jA0L = iA0B;
                    }
                    c33391ic.A00.bindLong(i3, jA0L);
                }
                c33391ic.A00.bindDouble(i3, dA01);
            }
        }
        c33391ic.A01.executeUpdateDelete();
    }
}
