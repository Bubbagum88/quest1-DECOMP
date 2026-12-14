package kotlin;

import java.util.Map;

/* loaded from: classes.dex */
public class Fb implements C4Y {
    public final /* synthetic */ Map A00;
    public final /* synthetic */ C4H[] A01;
    public final /* synthetic */ C4W[] A02;

    @Override // kotlin.C4Y
    public final boolean A2u() {
        return true;
    }

    public Fb(Map map, C4H[] c4hArr, C4W[] c4wArr) {
        this.A01 = c4hArr;
        this.A02 = c4wArr;
        this.A00 = map;
    }

    @Override // kotlin.C4Y
    public final C4W[] A16() {
        return this.A02;
    }

    @Override // kotlin.C4Y
    public final C4H[] A1C() {
        return this.A01;
    }
}
