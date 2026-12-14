package X;

import java.util.Arrays;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;

/* renamed from: X.122, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class AnonymousClass122 implements InterfaceC11330sJ {
    public static final Set A01 = new HashSet(Arrays.asList("encoded_size", "encoded_width", "encoded_height", "uri_source", "image_format", "bitmap_config", "is_rounded", "non_fatal_decode_error"));
    public Map A00 = AnonymousClass000.A0j();

    @Override // X.InterfaceC11330sJ
    public final void A7b(Map map) {
        if (map != null) {
            for (Object obj : A01) {
                Object obj2 = map.get(obj);
                if (obj2 != null) {
                    this.A00.put(obj, obj2);
                }
            }
        }
    }
}
