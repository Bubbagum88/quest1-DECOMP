package com.oculus.localmedia.metadata;

import X.AbstractC10410d4;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C11N;
import X.C36711oM;
import X.C36791oU;
import X.C37101p2;
import X.EnumC36701oL;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import java.util.Map;

/* loaded from: classes.dex */
public class CachedMetadataManager {
    public static CachedMetadataManager A04;
    public C36791oU A00;
    public final Map<String, C36711oM> A03 = AnonymousClass000.A0w();
    public final Map<String, String> A02 = AnonymousClass000.A0w();
    public final Map<String, C37101p2> A01 = AnonymousClass000.A0w();

    public CachedMetadataManager(Context context) {
        this.A00 = new C36791oU(new C11N(context.getApplicationContext(), "localmedia", null, 11));
    }

    public final C36711oM A00(String str) {
        C36711oM c36711oM;
        EnumC36701oL enumC36701oL;
        Map<String, C36711oM> map = this.A03;
        if (map.containsKey(str)) {
            return map.get(str);
        }
        synchronized (this) {
            if (map.containsKey(str)) {
                return map.get(str);
            }
            try {
                Cursor cursorQuery = this.A00.A00.getReadableDatabase().query("localmedia_metadata", new String[]{"path", "type", "last_modified", "is_360", "is_180", "is_3d", "is_top_bottom", "orientation", "audio", "is_full_px", "is_multi_view"}, AbstractC10410d4.A0G("path", " = ?"), new String[]{str}, null, null, null, "1");
                if (cursorQuery != null) {
                    try {
                        if (cursorQuery.moveToFirst()) {
                            Map<String, Integer> map2 = C36791oU.A01;
                            int iA02 = AnonymousClass003.A02(cursorQuery, "type", map2);
                            if (iA02 == 1) {
                                enumC36701oL = EnumC36701oL.VIDEO;
                            } else {
                                if (iA02 != 2) {
                                    throw new Exception(AbstractC10410d4.A0C("Unsupported MediaType:", iA02));
                                }
                                enumC36701oL = EnumC36701oL.IMAGE;
                            }
                            boolean zA1L = AnonymousClass002.A1L(AnonymousClass003.A02(cursorQuery, "is_360", map2));
                            boolean zA1L2 = AnonymousClass002.A1L(AnonymousClass003.A02(cursorQuery, "is_180", map2));
                            boolean zA1L3 = AnonymousClass002.A1L(AnonymousClass003.A02(cursorQuery, "is_3d", map2));
                            boolean zA1L4 = AnonymousClass002.A1L(AnonymousClass003.A02(cursorQuery, "is_full_px", map2));
                            boolean zA1L5 = AnonymousClass002.A1L(AnonymousClass003.A02(cursorQuery, "is_multi_view", map2));
                            boolean zA1L6 = AnonymousClass002.A1L(AnonymousClass003.A02(cursorQuery, "is_top_bottom", map2));
                            int iA022 = AnonymousClass003.A02(cursorQuery, "orientation", map2);
                            boolean z = AnonymousClass003.A02(cursorQuery, "audio", map2) > 0;
                            c36711oM = new C36711oM();
                            c36711oM.A01 = enumC36701oL;
                            c36711oM.A04 = zA1L;
                            c36711oM.A03 = zA1L2;
                            c36711oM.A05 = zA1L3;
                            c36711oM.A06 = zA1L4;
                            c36711oM.A07 = zA1L5;
                            c36711oM.A08 = zA1L6;
                            c36711oM.A00 = iA022;
                            c36711oM.A02 = z;
                            cursorQuery.close();
                            map.put(str, c36711oM);
                        } else {
                            cursorQuery.close();
                            c36711oM = null;
                        }
                    } finally {
                    }
                } else {
                    c36711oM = null;
                }
            } catch (Throwable th) {
                AbstractC10410d4.A0f("Unexpected error when fetching cached metadata from DB : ", th.getMessage(), "LocalMediaCacheDatabase");
                c36711oM = null;
            }
            return c36711oM;
        }
    }

    public final synchronized void A01(C36711oM c36711oM, String str) {
        int i;
        this.A03.put(str, c36711oM);
        C11N c11n = this.A00.A00;
        SQLiteDatabase writableDatabase = c11n.getWritableDatabase();
        writableDatabase.beginTransaction();
        long jA00 = C36791oU.A00(str);
        try {
            c11n.getWritableDatabase().delete("localmedia_metadata", AbstractC10410d4.A0G("path", " = ?"), new String[]{str});
            if (jA00 < Long.MAX_VALUE) {
                ContentValues contentValues = new ContentValues();
                contentValues.put("path", str);
                contentValues.put("last_modified", Long.valueOf(jA00));
                EnumC36701oL enumC36701oL = c36711oM.A01;
                if (enumC36701oL == EnumC36701oL.VIDEO) {
                    i = 1;
                } else {
                    i = 0;
                    if (enumC36701oL == EnumC36701oL.IMAGE) {
                        i = 2;
                    }
                }
                contentValues.put("type", Integer.valueOf(i));
                contentValues.put("is_360", Boolean.valueOf(c36711oM.A04));
                contentValues.put("is_180", Boolean.valueOf(c36711oM.A03));
                contentValues.put("is_3d", Boolean.valueOf(c36711oM.A05));
                contentValues.put("is_full_px", Boolean.valueOf(c36711oM.A06));
                contentValues.put("is_multi_view", Boolean.valueOf(c36711oM.A07));
                contentValues.put("is_top_bottom", Boolean.valueOf(c36711oM.A08));
                contentValues.put("orientation", Integer.valueOf(c36711oM.A00));
                contentValues.put("audio", Boolean.valueOf(c36711oM.A02));
                writableDatabase.insert("localmedia_metadata", null, contentValues);
                writableDatabase.setTransactionSuccessful();
            }
        } finally {
            writableDatabase.endTransaction();
        }
    }

    public final synchronized void A02(String str, String str2) {
        this.A02.put(str, str2);
        try {
            SQLiteDatabase writableDatabase = this.A00.A00.getWritableDatabase();
            ContentValues contentValues = new ContentValues();
            contentValues.put("path", str);
            contentValues.put("media_hash", str2);
            writableDatabase.insertWithOnConflict("localmedia_media_hash", null, contentValues, 5);
        } catch (Throwable th) {
            AbstractC10410d4.A0h("Error saving media hash to local DB for: ", str, "LocalMediaCacheDatabase", th);
        }
    }
}
