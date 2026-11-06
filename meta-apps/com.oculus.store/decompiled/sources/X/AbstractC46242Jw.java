package X;

/* renamed from: X.2Jw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC46242Jw {
    public static final C46212Jt A00(String str, C2O1 c2o1, AbstractC30751dl abstractC30751dl) {
        C12060fs.A0P(str, 0);
        if (AbstractC11310eY.A0A(str)) {
            throw AnonymousClass000.A0V("Blank serial names are prohibited");
        }
        if (abstractC30751dl.equals(C47992Ry.A00)) {
            throw AnonymousClass000.A0V("For StructureKind.CLASS please use 'buildClassSerialDescriptor' instead");
        }
        C46222Ju c46222Ju = new C46222Ju(str);
        c2o1.ABE(c46222Ju);
        return new C46212Jt(str, C12890hc.A00, c46222Ju, abstractC30751dl, c46222Ju.A03.size());
    }
}
