package X;

import android.util.SparseArray;
import java.util.Iterator;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0Ca, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC02780Ca {
    public static final SparseArray<EnumC02780Ca> A00;
    public static final /* synthetic */ InterfaceC06680Rs A01;
    public static final /* synthetic */ EnumC02780Ca[] A02;
    public static final EnumC02780Ca A03;
    public static final EnumC02780Ca A04;
    public static final EnumC02780Ca A05;
    public static final EnumC02780Ca A06;
    public static final EnumC02780Ca A07;
    public static final EnumC02780Ca A08;
    public static final EnumC02780Ca A09;
    public static final EnumC02780Ca A0A;
    public static final EnumC02780Ca A0B;
    public static final EnumC02780Ca A0C;
    public final int value;

    static {
        EnumC02780Ca enumC02780Ca = new EnumC02780Ca("MANIFEST_FETCH_END", 0, 1);
        A05 = enumC02780Ca;
        EnumC02780Ca enumC02780Ca2 = new EnumC02780Ca("PREFETCH_CACHE_EVICT", 1, 4);
        A07 = enumC02780Ca2;
        EnumC02780Ca enumC02780Ca3 = new EnumC02780Ca("QUALITY_CHANGED", 2, 5);
        A09 = enumC02780Ca3;
        EnumC02780Ca enumC02780Ca4 = new EnumC02780Ca("SPAN_CHANGED", 3, 6);
        A0B = enumC02780Ca4;
        EnumC02780Ca enumC02780Ca5 = new EnumC02780Ca("QUALITY_SUMMARY", 4, 7);
        A0A = enumC02780Ca5;
        EnumC02780Ca enumC02780Ca6 = new EnumC02780Ca("CACHE_ERROR", 5, 8);
        A03 = enumC02780Ca6;
        EnumC02780Ca enumC02780Ca7 = new EnumC02780Ca("PREFETCH_START", 6, 10);
        A08 = enumC02780Ca7;
        EnumC02780Ca enumC02780Ca8 = new EnumC02780Ca("DATABASE_FULL", 7, 12);
        A04 = enumC02780Ca8;
        EnumC02780Ca enumC02780Ca9 = new EnumC02780Ca("MANIFEST_PARSE_ERROR", 8, 13);
        A06 = enumC02780Ca9;
        EnumC02780Ca enumC02780Ca10 = new EnumC02780Ca("SUGGEST_UNBIND", 9, 14);
        A0C = enumC02780Ca10;
        EnumC02780Ca[] enumC02780CaArr = {enumC02780Ca, enumC02780Ca2, enumC02780Ca3, enumC02780Ca4, enumC02780Ca5, enumC02780Ca6, enumC02780Ca7, enumC02780Ca8, enumC02780Ca9, enumC02780Ca10, new EnumC02780Ca("CACHED", 10, 16)};
        A02 = enumC02780CaArr;
        C12770hQ c12770hQA00 = C12770hQ.A00(enumC02780CaArr);
        A01 = c12770hQA00;
        A00 = AnonymousClass000.A0K();
        Iterator<T> it = c12770hQA00.iterator();
        while (it.hasNext()) {
            EnumC02780Ca enumC02780Ca11 = (EnumC02780Ca) it.next();
            A00.put(enumC02780Ca11.value, enumC02780Ca11);
        }
    }

    public EnumC02780Ca(String str, int i, int i2) {
        this.value = i2;
    }

    public static EnumC02780Ca valueOf(String str) {
        return (EnumC02780Ca) Enum.valueOf(EnumC02780Ca.class, str);
    }

    public static EnumC02780Ca[] values() {
        return (EnumC02780Ca[]) A02.clone();
    }
}
