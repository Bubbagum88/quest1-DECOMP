package kotlin;

import android.util.SparseArray;
import androidx.constraintlayout.widget.ConstraintLayout;
import org.xmlpull.v1.XmlPullParser;

/* renamed from: X.4hq, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4hq {
    public final ConstraintLayout A05;
    public int A01 = -1;
    public int A00 = -1;
    public SparseArray<C4Vu> A03 = new SparseArray<>();
    public SparseArray<C4hp> A02 = new SparseArray<>();
    public C4iJ A04 = null;

    public static RuntimeException A00(XmlPullParser xmlPullParser) {
        return new RuntimeException(C03K.A03("XML parser error must be within a Constraint ", xmlPullParser.getLineNumber()));
    }

    /* JADX WARN: Code restructure failed: missing block: B:27:0x0097, code lost:
    
        if (r7 == (-1)) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:388:0x069b, code lost:
    
        continue;
     */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C4hq(android.content.Context r24, androidx.constraintlayout.widget.ConstraintLayout r25, int r26) {
        /*
            Method dump skipped, instructions count: 2006
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4hq.<init>(android.content.Context, androidx.constraintlayout.widget.ConstraintLayout, int):void");
    }
}
