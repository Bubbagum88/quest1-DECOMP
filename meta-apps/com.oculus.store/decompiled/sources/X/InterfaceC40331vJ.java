package X;

import android.graphics.ColorSpace;
import java.io.OutputStream;

/* renamed from: X.1vJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public interface InterfaceC40331vJ {
    boolean canResize(C39501tl c39501tl, C40341vK c40341vK, C39671u6 c39671u6);

    boolean canTranscode(C39741uE c39741uE);

    String getIdentifier();

    C39711uB transcode(C39501tl c39501tl, OutputStream outputStream, C40341vK c40341vK, C39671u6 c39671u6, C39741uE c39741uE, Integer num, ColorSpace colorSpace);
}
