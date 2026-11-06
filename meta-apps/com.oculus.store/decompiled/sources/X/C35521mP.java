package X;

import java.io.Externalizable;
import java.io.IOException;
import java.io.InvalidObjectException;
import java.io.ObjectInput;
import java.io.ObjectOutput;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1mP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35521mP implements Externalizable {
    public static final long serialVersionUID = 0;
    public Map<?, ?> map = C13880jg.A00;

    private final Object readResolve() {
        return this.map;
    }

    @Override // java.io.Externalizable
    public final void readExternal(ObjectInput objectInput) throws IOException {
        C12060fs.A0P(objectInput, 0);
        byte b = objectInput.readByte();
        if (b != 0) {
            throw new InvalidObjectException(AbstractC10410d4.A0C("Unsupported flags value: ", b));
        }
        int i = objectInput.readInt();
        if (i < 0) {
            throw new InvalidObjectException(AnonymousClass001.A0j(AnonymousClass001.A0p("Illegal size value: ", i), '.'));
        }
        C35591mW c35591mW = new C35591mW(i);
        for (int i2 = 0; i2 < i; i2++) {
            c35591mW.put(objectInput.readObject(), objectInput.readObject());
        }
        this.map = AbstractC35561mT.A07(c35591mW);
    }

    @Override // java.io.Externalizable
    public final void writeExternal(ObjectOutput objectOutput) throws IOException {
        C12060fs.A0P(objectOutput, 0);
        objectOutput.writeByte(0);
        objectOutput.writeInt(this.map.size());
        Iterator itA10 = AnonymousClass002.A10(this.map);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            objectOutput.writeObject(entryA0x.getKey());
            objectOutput.writeObject(entryA0x.getValue());
        }
    }
}
