package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2tz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13012tz implements C2vF {
    public static final Set<String> A01 = C1Gc.A12(new String[]{"encoded_size", "encoded_width", "encoded_height", "uri_source", "image_format", "bitmap_config", "is_rounded", "non_fatal_decode_error"});
    public Map<String, Object> A00 = AnonymousClass001.A0p();

    @Override // kotlin.C2vF
    public final void A8k(@Nullable Map<String, Object> map) {
        if (map != null) {
            for (String str : A01) {
                Object obj = map.get(str);
                if (obj != null) {
                    this.A00.put(str, obj);
                }
            }
        }
    }
}
