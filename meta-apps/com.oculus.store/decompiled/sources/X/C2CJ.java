package X;

/* renamed from: X.2CJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2CJ extends C2DF implements C2CK, C2CX {
    @Override // X.C2CK
    public final void A7O() {
        if (this.syntheticJavaProperty) {
            throw AnonymousClass000.A0q("Kotlin reflection is not yet supported for synthetic Java properties. Please follow/upvote https://youtrack.jetbrains.com/issue/KT-55980");
        }
        C2T7 c2t7A00 = A00();
        if (c2t7A00 == this) {
            throw new Error() { // from class: X.2Cn
            };
        }
        ((C2CK) ((C2CX) c2t7A00)).A7O();
        throw null;
    }

    @Override // X.C2O1
    public final Object ABE(Object obj) {
        A7O();
        throw C008403u.createAndThrow();
    }
}
