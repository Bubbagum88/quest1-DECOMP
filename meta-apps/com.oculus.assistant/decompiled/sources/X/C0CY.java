package X;

import java.util.Arrays;

/* renamed from: X.0CY, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0CY extends AbstractC007705z {
    public int A00;
    public boolean A01;
    public Object[] A02;

    @Override // X.AbstractC007705z
    public AbstractC007705z add(Object... objArr) {
        int length = objArr.length;
        AnonymousClass037.A00(objArr, length);
        A00(this.A00 + length);
        System.arraycopy(objArr, 0, this.A02, this.A00, length);
        this.A00 += length;
        return this;
    }

    private void A00(int i) {
        Object[] objArr;
        Object[] objArr2 = this.A02;
        int length = objArr2.length;
        if (length < i) {
            objArr = Arrays.copyOf(objArr2, AnonymousClass000.A01(length, i));
        } else if (!this.A01) {
            return;
        } else {
            objArr = (Object[]) objArr2.clone();
        }
        this.A02 = objArr;
        this.A01 = false;
    }

    public C0CY(int i) {
        C009007k.A01("initialCapacity", i);
        this.A02 = new Object[i];
        this.A00 = 0;
    }

    @Override // X.AbstractC007705z
    public C0CY add(Object obj) {
        A00(this.A00 + 1);
        Object[] objArr = this.A02;
        int i = this.A00;
        this.A00 = i + 1;
        objArr[i] = obj;
        return this;
    }

    @Override // X.AbstractC007705z
    public /* bridge */ /* synthetic */ AbstractC007705z add(Object obj) {
        throw null;
    }
}
