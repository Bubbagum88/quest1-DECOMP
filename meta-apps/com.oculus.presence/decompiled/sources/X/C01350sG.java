package X;

import android.content.Context;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0sG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01350sG {
    public final long A00;
    public final C01330sD A01;
    public final ArrayList A02;
    public final ArrayList A03;

    public C01350sG(C01340sF c01340sF) {
        C01330sD c01330sD = c01340sF.A01;
        this.A01 = c01330sD;
        this.A02 = c01340sF.A02;
        ArrayList arrayList = c01340sF.A03;
        this.A03 = arrayList;
        this.A00 = c01340sF.A00;
        if (c01330sD == null && arrayList.isEmpty() && (1 & this.A00) == 0) {
            throw AnonymousClass000.A0X("TrustedCaller needs to be configured with at least 1 security check");
        }
    }

    public static C0rt A00(Context context, String str) {
        int i = C01310ry.A00(context, str).applicationInfo.uid;
        List unmodifiableList = Collections.unmodifiableList(Arrays.asList(str));
        return new C0rt(C01310ry.A03(context, (String[]) unmodifiableList.toArray(new String[0])), null, null, unmodifiableList, i);
    }

    /* JADX WARN: Can't wrap try/catch for region: R(15:84|85|86|(2:88|(3:90|91|92))(3:219|(3:221|(2:223|(1:225)(1:226))|227)(1:228)|92)|93|94|95|(2:96|(1:98)(1:99))|100|(1:102)(2:106|(2:108|(1:110)(13:111|(2:114|112)|115|116|(1:118)(1:211)|119|(2:122|120)|123|124|(1:126)(2:127|(1:129)(6:130|131|132|133|134|(1:205)(3:138|(2:139|(5:141|(1:202)(6:145|146|147|(2:149|(2:150|(2:152|(1:154)(2:155|156))(6:160|161|(2:164|162)|165|166|(2:168|(2:170|(2:172|(3:176|177|(4:179|180|181|182)(1:183))(2:174|175))(2:185|186))(2:187|188))(2:189|190))))(2:191|192)|157|159)|194|195|184)(0))|92)))|104|105|92)))|103|104|105|92|82) */
    /* JADX WARN: Code restructure failed: missing block: B:204:0x05c0, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:213:0x058d, code lost:
    
        r10.A00.A5R(java.lang.String.format("Cannot create package context for '%s'", r3));
     */
    /* JADX WARN: Code restructure failed: missing block: B:214:0x057f, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:215:0x0580, code lost:
    
        r1 = r10.A00;
        r2 = new java.lang.Object[]{r3, r0.getMessage()};
        r0 = "Failed to read FBPermission asset file from package '%s': %s";
     */
    /* JADX WARN: Code restructure failed: missing block: B:216:0x05aa, code lost:
    
        r1.A5R(java.lang.String.format(r0, r2));
     */
    /* JADX WARN: Code restructure failed: missing block: B:217:0x059d, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:218:0x059e, code lost:
    
        r1 = r10.A00;
        r2 = new java.lang.Object[]{r3, r0.getMessage()};
        r0 = "Failed to decode FBPermission asset file from package '%s' due to JSON exception: %s";
     */
    /* JADX WARN: Code restructure failed: missing block: B:243:0x022f, code lost:
    
        throw new java.lang.SecurityException(java.lang.String.format("Missing at least one required FBPermission %s from caller %s", r0, r6));
     */
    /* JADX WARN: Code restructure failed: missing block: B:256:0x01d3, code lost:
    
        if (r1 != false) goto L91;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x0252, code lost:
    
        if (r33.contains(r5) == false) goto L118;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:275:0x016c  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0107  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x0126  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0186  */
    /* JADX WARN: Type inference failed for: r33v0, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r33v1 */
    /* JADX WARN: Type inference failed for: r33v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A01(android.content.Context r39, android.content.Intent r40, X.InterfaceC01160rV r41, X.C01350sG r42) {
        /*
            Method dump skipped, instructions count: 1484
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C01350sG.A01(android.content.Context, android.content.Intent, X.0rV, X.0sG):void");
    }
}
