package X;

import com.google.common.base.Charsets;
import java.nio.ByteBuffer;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.0Ic, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04280Ic {
    public static final C04280Ic A02 = new C04280Ic(Collections.EMPTY_MAP);
    public int A00;
    public final Map<String, byte[]> A01;

    public C04280Ic(Map<String, byte[]> map) {
        this.A01 = Collections.unmodifiableMap(map);
    }

    public static boolean A00(Map<String, byte[]> map, Map<String, byte[]> map2) {
        if (map.size() == map2.size()) {
            Iterator itA10 = AnonymousClass002.A10(map);
            while (itA10.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                if (!Arrays.equals((byte[]) entryA0x.getValue(), map2.get(entryA0x.getKey()))) {
                }
            }
            return true;
        }
        return false;
    }

    public final C04280Ic A01(C0CQ c0cq) {
        Map<String, byte[]> map = this.A01;
        HashMap map2 = new HashMap(map);
        List listUnmodifiableList = Collections.unmodifiableList(AnonymousClass000.A0v(c0cq.A00));
        for (int i = 0; i < listUnmodifiableList.size(); i++) {
            map2.remove(listUnmodifiableList.get(i));
        }
        HashMap map3 = new HashMap(c0cq.A01);
        Iterator itA0u = AnonymousClass001.A0u(map3);
        while (itA0u.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
            Object value = entryA0x.getValue();
            if (value instanceof byte[]) {
                byte[] bArr = (byte[]) value;
                entryA0x.setValue(Arrays.copyOf(bArr, bArr.length));
            }
        }
        Iterator itA10 = AnonymousClass002.A10(Collections.unmodifiableMap(map3));
        while (itA10.hasNext()) {
            Map.Entry entryA0x2 = AnonymousClass001.A0x(itA10);
            Object key = entryA0x2.getKey();
            Object value2 = entryA0x2.getValue();
            if (value2 instanceof Long) {
                ByteBuffer byteBufferAllocate = ByteBuffer.allocate(8);
                byteBufferAllocate.putLong(AnonymousClass001.A0L(value2));
                value2 = byteBufferAllocate.array();
            } else if (value2 instanceof String) {
                value2 = ((String) value2).getBytes(Charsets.UTF_8);
            } else if (!(value2 instanceof byte[])) {
                throw AnonymousClass000.A0U();
            }
            map2.put(key, value2);
        }
        return A00(map, map2) ? this : new C04280Ic(map2);
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return A00(this.A01, ((C04280Ic) obj).A01);
    }

    public final int hashCode() {
        int iHashCode = this.A00;
        if (iHashCode == 0) {
            Iterator itA10 = AnonymousClass002.A10(this.A01);
            iHashCode = 0;
            while (itA10.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                iHashCode += Arrays.hashCode((byte[]) entryA0x.getValue()) ^ AnonymousClass001.A0m(entryA0x).hashCode();
            }
            this.A00 = iHashCode;
        }
        return iHashCode;
    }

    public C04280Ic() {
        this(Collections.EMPTY_MAP);
    }
}
