package X;

import java.util.Collections;
import java.util.Set;

/* renamed from: X.1jj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33961jj {
    public final C33931je A00;
    public final Set<String> A01;
    public final int[] A02;
    public final String[] A03;

    public C33961jj(C33931je c33931je, int[] iArr, String[] strArr) {
        C12060fs.A0V(iArr, strArr);
        this.A00 = c33931je;
        this.A02 = iArr;
        this.A03 = strArr;
        int length = iArr.length;
        int length2 = strArr.length;
        if (length != length2) {
            throw AnonymousClass000.A0Y("Check failed.");
        }
        this.A01 = length2 == 0 ? C12870ha.A00 : Collections.singleton(strArr[0]);
    }
}
