package kotlin.sequences;

import X.AnonymousClass000;
import java.util.Iterator;
import kotlin.UByte;
import kotlin.UInt;
import kotlin.ULong;
import kotlin.UShort;

/* loaded from: classes.dex */
public class USequencesKt___USequencesKt {
    public static final int sumOfUByte(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        int i = 0;
        while (A13.hasNext()) {
            i += ((UByte) A13.next()).data & 255;
        }
        return i;
    }

    public static final int sumOfUInt(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        int i = 0;
        while (A13.hasNext()) {
            i += ((UInt) A13.next()).data;
        }
        return i;
    }

    public static final long sumOfULong(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        long j = 0;
        while (A13.hasNext()) {
            j += ((ULong) A13.next()).data;
        }
        return j;
    }

    public static final int sumOfUShort(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        int i = 0;
        while (A13.hasNext()) {
            i += ((UShort) A13.next()).data & 65535;
        }
        return i;
    }
}
