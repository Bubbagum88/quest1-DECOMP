package X;

/* renamed from: X.29j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC441329j {
    public final C07E A00;
    public final EnumC40981wO A01;
    public final String A02;

    public AbstractC441329j(C2BT<?> c2bt) {
        this.A00 = c2bt.A00;
        EnumC40981wO enumC40981wO = c2bt.A01;
        this.A01 = enumC40981wO;
        String str = c2bt.A02;
        this.A02 = str;
        if (enumC40981wO == EnumC40981wO.DYNAMIC) {
            if (str == null) {
                throw new C2C7("Disk cache id must be set for dynamic cache choice");
            }
        } else if (str != null && str.length() != 0) {
            throw new C2C7("Ensure that if you want to use a disk cache id, you set the CacheChoice to DYNAMIC");
        }
    }

    public int hashCode() {
        int iA0B = ((AnonymousClass002.A0B(this.A00) * 31) + AnonymousClass002.A0B(this.A01)) * 31;
        String str = this.A02;
        return iA0B + (str != null ? str.hashCode() : 0);
    }
}
