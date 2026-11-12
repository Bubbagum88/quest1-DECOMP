package X;

import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;

/* renamed from: X.1vi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC40581vi implements InterfaceC40611vl {
    public static final Set<String> A02 = new HashSet(Arrays.asList("encoded_size", "encoded_width", "encoded_height", "uri_source", "image_format", "bitmap_config", "is_rounded", "non_fatal_decode_error", "smart_original_url", "smart_fetch_strategy", "image_color_space", "smart_variation", "smart_query", "smart_aiq", "last_scan_num"));
    public C2CZ A00;
    public final Map<String, Object> A01 = new HashMap();

    @Override // X.InterfaceC40491vZ
    public final <T> T A77(String str) {
        T t = (T) this.A01.get(str);
        if (t == null) {
            return null;
        }
        return t;
    }

    @Override // X.InterfaceC40491vZ
    public final Map<String, Object> A79() {
        return this.A01;
    }

    @Override // X.InterfaceC40611vl
    public final C2CZ A7T() {
        C2CZ c2cz = this.A00;
        if (c2cz != null) {
            return c2cz;
        }
        final int width = getWidth();
        final int height = getHeight();
        getSizeInBytes();
        final C40631vn c40631vnA96 = A96();
        final Map<String, Object> map = this.A01;
        C2CZ c2cz2 = new C2CZ(c40631vnA96, map, width, height) { // from class: X.1vk
            public final int A00;
            public final int A01;
            public final C40631vn A02;
            public final Map<String, Object> A03;

            {
                this.A01 = width;
                this.A00 = height;
                this.A02 = c40631vnA96;
                this.A03 = map;
            }

            @Override // X.InterfaceC40521vc
            public final Map<String, Object> A79() {
                return this.A03;
            }

            @Override // X.C2CZ
            public final C40631vn A96() {
                return this.A02;
            }

            @Override // X.C2CZ
            public final int getHeight() {
                return this.A00;
            }

            @Override // X.C2CZ
            public final int getWidth() {
                return this.A01;
            }
        };
        this.A00 = c2cz2;
        return c2cz2;
    }

    @Override // X.InterfaceC40611vl, X.C2CZ
    public C40631vn A96() {
        return C40631vn.A03;
    }

    @Override // X.InterfaceC40611vl
    public boolean AC1() {
        return false;
    }

    @Override // X.InterfaceC40491vZ
    public final <E> void AJA(String str, E e) {
        if (A02.contains(str)) {
            this.A01.put(str, e);
        }
    }

    @Override // X.InterfaceC40491vZ
    public final void AJB(Map<String, ? extends Object> map) {
        if (map != null) {
            for (String str : A02) {
                Object obj = map.get(str);
                if (obj != null) {
                    this.A01.put(str, obj);
                }
            }
        }
    }
}
