package X;

import java.io.Externalizable;
import java.io.IOException;
import java.io.InvalidObjectException;
import java.io.ObjectInput;
import java.io.ObjectOutput;
import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.1mO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35511mO implements Externalizable {
    public static final long serialVersionUID = 0;
    public Collection<?> collection;
    public final int tag;

    public C35511mO(Collection<?> collection, int i) {
        this.collection = collection;
        this.tag = i;
    }

    private final Object readResolve() {
        return this.collection;
    }

    /* JADX WARN: Type inference failed for: r0v8, types: [E[], java.lang.Object[]] */
    @Override // java.io.Externalizable
    public final void readExternal(ObjectInput objectInput) throws IOException {
        Collection<?> collectionA0Y;
        C12060fs.A0P(objectInput, 0);
        byte b = objectInput.readByte();
        int i = b & 1;
        if ((b & (-2)) != 0) {
            throw new InvalidObjectException(AnonymousClass001.A0j(AnonymousClass001.A0p("Unsupported flags value: ", b), '.'));
        }
        int i2 = objectInput.readInt();
        if (i2 < 0) {
            throw new InvalidObjectException(AnonymousClass001.A0j(AnonymousClass001.A0p("Illegal size value: ", i2), '.'));
        }
        int i3 = 0;
        if (i == 0) {
            C14630l2 c14630l2 = new C14630l2();
            c14630l2.backing = new Object[i2];
            while (i3 < i2) {
                c14630l2.add(objectInput.readObject());
                i3++;
            }
            collectionA0Y = AbstractC14670l6.A0Y(c14630l2);
        } else {
            if (i != 1) {
                throw new InvalidObjectException(AnonymousClass001.A0j(AnonymousClass001.A0p("Unsupported collection type tag: ", i), '.'));
            }
            C35581mV c35581mV = C35581mV.A00;
            C35581mV c35581mV2 = new C35581mV(new C35591mW(i2));
            while (i3 < i2) {
                c35581mV2.add(objectInput.readObject());
                i3++;
            }
            collectionA0Y = AbstractC35571mU.A02(c35581mV2);
        }
        this.collection = collectionA0Y;
    }

    @Override // java.io.Externalizable
    public final void writeExternal(ObjectOutput objectOutput) throws IOException {
        C12060fs.A0P(objectOutput, 0);
        objectOutput.writeByte(this.tag);
        objectOutput.writeInt(this.collection.size());
        Iterator<?> it = this.collection.iterator();
        while (it.hasNext()) {
            objectOutput.writeObject(it.next());
        }
    }

    public C35511mO() {
        this(C12890hc.A00, 0);
    }
}
