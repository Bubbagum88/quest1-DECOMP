package X;

import android.icu.util.ULocale;
import android.text.TextUtils;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;

/* renamed from: X.2aT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C49982aT {
    public ULocale.Builder A00;
    public ULocale A01 = null;
    public boolean A02;

    public C49982aT(String str) throws C38591rr {
        this.A00 = null;
        this.A02 = false;
        ULocale.Builder builder = new ULocale.Builder();
        this.A00 = builder;
        try {
            builder.setLanguageTag(str);
            this.A02 = true;
        } catch (RuntimeException e) {
            throw new C38591rr(e.getMessage());
        }
    }

    public static void A00(C49982aT c49982aT) {
        if (c49982aT.A02) {
            try {
                c49982aT.A01 = c49982aT.A00.build();
                c49982aT.A02 = false;
            } catch (RuntimeException e) {
                throw new C38591rr(e.getMessage());
            }
        }
    }

    public final C49982aT A01() {
        A00(this);
        ULocale uLocale = this.A01;
        C49982aT c49982aT = new C49982aT();
        c49982aT.A00 = null;
        c49982aT.A02 = false;
        c49982aT.A01 = uLocale;
        return c49982aT;
    }

    public final HashMap<String, String> A02() {
        A00(this);
        HashMap<String, String> map = new HashMap<>();
        Iterator<String> keywords = this.A01.getKeywords();
        if (keywords != null) {
            while (keywords.hasNext()) {
                String next = keywords.next();
                String str = next;
                HashMap<String, String> map2 = AbstractC49992aU.A01;
                if (map2.containsKey(next)) {
                    str = map2.get(next);
                }
                map.put(str, this.A01.getKeywordValue(next));
            }
        }
        return map;
    }

    public final void A03(String str, ArrayList<String> arrayList) throws C38591rr {
        A00(this);
        ULocale.Builder locale = this.A00;
        if (locale == null) {
            locale = new ULocale.Builder().setLocale(this.A01);
            this.A00 = locale;
        }
        try {
            locale.setUnicodeLocaleKeyword(str, TextUtils.join("-", arrayList));
            this.A02 = true;
        } catch (RuntimeException e) {
            throw new C38591rr(e.getMessage());
        }
    }
}
