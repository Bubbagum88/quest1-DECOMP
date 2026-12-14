package X;

import android.content.ContentValues;

/* renamed from: X.0b6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04270b6 {
    public static final void A00(String str, String str2) {
        C04300bA.A00();
        ContentValues contentValues = new ContentValues();
        contentValues.put("party_id", str);
        contentValues.put("destination_id", str2);
        C0Hx.A00().getContentResolver().update(C04300bA.A0m, contentValues, null, null);
    }
}
