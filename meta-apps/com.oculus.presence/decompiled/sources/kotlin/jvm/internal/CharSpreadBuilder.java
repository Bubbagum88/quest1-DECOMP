package kotlin.jvm.internal;

import X.AnonymousClass001;

/* loaded from: classes.dex */
public final class CharSpreadBuilder extends PrimitiveSpreadBuilder {
    public final char[] values;

    public final void add(char c) {
        char[] cArr = this.values;
        int i = this.position;
        this.position = i + 1;
        cArr[i] = c;
    }

    @Override // kotlin.jvm.internal.PrimitiveSpreadBuilder
    public /* bridge */ /* synthetic */ int getSize(Object obj) {
        return AnonymousClass001.A0K((char[]) obj);
    }

    public final char[] toArray() {
        Object obj = this.values;
        char[] cArr = new char[size()];
        toArray(obj, cArr);
        return cArr;
    }

    public CharSpreadBuilder(int i) {
        super(i);
        this.values = new char[i];
    }

    public int getSize(char[] cArr) {
        return AnonymousClass001.A0K(cArr);
    }
}
