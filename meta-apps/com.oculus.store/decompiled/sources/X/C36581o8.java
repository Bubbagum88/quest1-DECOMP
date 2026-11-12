package X;

import android.content.Context;
import android.database.Cursor;
import android.provider.MediaStore;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1o8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36581o8 {
    public static final String A03 = AbstractC10410d4.A0G(C36511o0.A0B, "/%");
    public Context A00;
    public List<C36481nx> A01;
    public final String[] A02 = {"_id", "_data", "date_added", "mime_type", "_size"};

    public C36581o8(Context context) {
        String str;
        String str2;
        this.A00 = null;
        this.A01 = null;
        this.A00 = context;
        System.currentTimeMillis();
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        Cursor cursorQuery = context.getContentResolver().query(MediaStore.Files.getContentUri("external"), this.A02, "_data like ? and not media_type=1 and not media_type=3", new String[]{A03}, null);
        if (cursorQuery == null) {
            String str3 = C36511o0.A0C;
        } else {
            int columnIndex = cursorQuery.getColumnIndex("_id");
            int columnIndex2 = cursorQuery.getColumnIndex("_data");
            int columnIndex3 = cursorQuery.getColumnIndex("date_added");
            int columnIndex4 = cursorQuery.getColumnIndex("mime_type");
            int columnIndex5 = cursorQuery.getColumnIndex("_size");
            for (int i = 0; i < cursorQuery.getCount(); i++) {
                cursorQuery.moveToPosition(i);
                int i2 = cursorQuery.getInt(columnIndex);
                String string = cursorQuery.getString(columnIndex2);
                long j = cursorQuery.getLong(columnIndex3);
                long j2 = cursorQuery.getLong(columnIndex5);
                String string2 = cursorQuery.getString(columnIndex4);
                Iterator it = arrayListA0t.iterator();
                while (true) {
                    if (it.hasNext()) {
                        if (((C36481nx) it.next()).A0L.equalsIgnoreCase(string)) {
                            break;
                        }
                    } else {
                        if (AnonymousClass000.A0S(string).isFile()) {
                            Comparator<C36481nx> comparator = C36481nx.A0X;
                            C36481nx c36481nxA00 = AbstractC36901og.A00(this.A00, EnumC36701oL.UNCATEGORIZED, null, null, null, string, string2 == null ? "unknown" : string2, null, null, null, null, null, null, 0.0d, 0.0d, 0, 0, 0, i2, Integer.MAX_VALUE, 0, j, j2, false, false);
                            if (c36481nxA00 == null) {
                                String str4 = C36511o0.A0C;
                                str = "LocalMediaManager";
                                str2 = "Skipping bogus media item for : ";
                            } else {
                                arrayListA0t.add(c36481nxA00);
                            }
                        } else {
                            String str5 = C36511o0.A0C;
                            str = "LocalMediaManager";
                            str2 = "Skipping missing media item for : ";
                        }
                        AbstractC10410d4.A0f(str2, string, str);
                    }
                }
            }
            cursorQuery.close();
        }
        System.currentTimeMillis();
        String str6 = C36511o0.A0C;
        arrayListA0t.size();
        this.A01 = arrayListA0t;
    }
}
