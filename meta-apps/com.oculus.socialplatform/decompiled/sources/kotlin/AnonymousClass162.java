package kotlin;

import java.util.ArrayList;
import javax.annotation.Nullable;

/* renamed from: X.162, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass162 {
    public final long A00;

    @Nullable
    public final C069515y A01;
    public final ArrayList<String> A02;
    public final ArrayList<String> A03;

    public AnonymousClass162(C069515y c069515y, ArrayList arrayList, ArrayList arrayList2, long j) {
        this.A01 = c069515y;
        this.A02 = arrayList;
        this.A03 = arrayList2;
        this.A00 = j;
        if (c069515y == null && arrayList2.isEmpty() && (1 & j) == 0) {
            throw AnonymousClass001.A0M("TrustedCaller needs to be configured with at least 1 security check");
        }
    }

    /* JADX WARN: Can't wrap try/catch for region: R(15:69|70|71|(2:73|(3:75|76|77))(3:205|(3:207|(2:209|(1:211)(1:212))|213)(1:214)|77)|78|79|80|(2:81|(1:83)(1:84))|85|(1:87)(2:91|(2:93|(1:95)(13:96|(2:99|97)|100|101|(1:103)(1:197)|104|(2:107|105)|108|109|(1:111)(2:112|(1:114)(6:115|116|117|118|119|(1:191)(3:123|(2:124|(5:126|(1:188)(6:130|131|132|(3:134|(2:135|(2:137|(1:139)(2:140|141))(6:145|146|(2:149|147)|150|151|(2:153|(2:155|(2:157|(3:161|162|(4:164|165|166|167)(1:168))(2:159|160))(2:170|171))(2:172|173))(2:174|175)))|169)(2:176|177)|142|144)|180|181|169)(0))|77)))|89|90|77)))|88|89|90|77|67) */
    /* JADX WARN: Code restructure failed: missing block: B:190:0x04af, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:199:0x046b, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:200:0x046c, code lost:
    
        r10 = r9.A00;
        r11 = new java.lang.Object[]{r1, r0.getMessage()};
        r0 = "Failed to read FBPermission asset file from package '%s': %s";
     */
    /* JADX WARN: Code restructure failed: missing block: B:201:0x0496, code lost:
    
        r10.report(java.lang.String.format(r0, r11));
     */
    /* JADX WARN: Code restructure failed: missing block: B:202:0x0479, code lost:
    
        r9.A00.report(java.lang.String.format("Cannot create package context for '%s'", r1));
     */
    /* JADX WARN: Code restructure failed: missing block: B:203:0x0489, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:204:0x048a, code lost:
    
        r10 = r9.A00;
        r11 = new java.lang.Object[]{r1, r0.getMessage()};
        r0 = "Failed to decode FBPermission asset file from package '%s' due to JSON exception: %s";
     */
    /* JADX WARN: Code restructure failed: missing block: B:237:?, code lost:
    
        throw new java.lang.SecurityException(java.lang.String.format("Missing at least one required FBPermission %s from caller %s", r0, r6));
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x0136, code lost:
    
        if (r33.contains(r5) == false) goto L59;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A00(android.content.Context r44, @javax.annotation.Nullable android.content.Intent r45) {
        /*
            Method dump skipped, instructions count: 1321
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass162.A00(android.content.Context, android.content.Intent):boolean");
    }
}
