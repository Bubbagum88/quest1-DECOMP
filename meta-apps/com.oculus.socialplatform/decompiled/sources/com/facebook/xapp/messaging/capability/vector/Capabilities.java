package com.facebook.xapp.messaging.capability.vector;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.xapp.messaging.capability.vector.Capabilities;
import java.util.BitSet;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u0000 \u00162\u00020\u0001:\u0002\u0015\u0016B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\b\u0010\u0005\u001a\u00020\u0006H\u0016J\u0013\u0010\u0007\u001a\u00020\b2\b\u0010\t\u001a\u0004\u0018\u00010\nH\u0096\u0002J\u000e\u0010\u000b\u001a\u00020\b2\u0006\u0010\f\u001a\u00020\u0006J\b\u0010\r\u001a\u00020\u0006H\u0016J\b\u0010\u000e\u001a\u00020\u000fH\u0016J\u0018\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0006H\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0017"}, d2 = {"Lcom/facebook/xapp/messaging/capability/vector/Capabilities;", "Landroid/os/Parcelable;", "capabilitiesMask", "Ljava/util/BitSet;", "(Ljava/util/BitSet;)V", "describeContents", "", "equals", "", "o", "", "hasCapability", "capabilityOffset", "hashCode", "toString", "", "writeToParcel", "", "parcel", "Landroid/os/Parcel;", "flags", "Builder", "Companion", "fbandroid.java.com.facebook.xapp.messaging.capability.vector.vector"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class Capabilities implements Parcelable {

    @NotNull
    public final BitSet A00;

    @JvmField
    @NotNull
    public static final Parcelable.Creator<Capabilities> CREATOR = new Parcelable.Creator<Capabilities>() { // from class: X.1x5
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Capabilities createFromParcel(Parcel parcel) {
            C2PO.A0K(parcel, 0);
            byte[] createByteArray = parcel.createByteArray();
            if (createByteArray == null) {
                createByteArray = new byte[0];
            }
            int length = createByteArray.length;
            if (length == 0) {
                return Capabilities.A01;
            }
            BitSet bitSet = new BitSet(length << 3);
            int i = 0;
            do {
                byte b = createByteArray[i];
                int i2 = 0;
                do {
                    if (((1 << i2) & b) != 0) {
                        bitSet.set((i << 3) + i2);
                    }
                    i2++;
                } while (i2 < 8);
                i++;
            } while (i < length);
            return new Capabilities(bitSet);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Capabilities[] newArray(int i) {
            return new Capabilities[i];
        }
    };

    @NotNull
    public static final Capabilities A01 = new Capabilities(new BitSet());

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NotNull Parcel parcel, int flags) {
        int i = 0;
        C2PO.A0K(parcel, 0);
        BitSet bitSet = this.A00;
        byte[] bArr = new byte[(bitSet.length() + 7) >> 3];
        while (true) {
            int nextSetBit = bitSet.nextSetBit(i);
            if (nextSetBit < 0) {
                parcel.writeByteArray(bArr);
                return;
            } else {
                int i2 = nextSetBit >> 3;
                bArr[i2] = (byte) (bArr[i2] | (1 << (nextSetBit % 8)));
                i = nextSetBit + 1;
            }
        }
    }

    public final boolean equals(@Nullable Object o) {
        if (o == null || !(o instanceof Capabilities)) {
            return false;
        }
        return C2PO.A0Y(this.A00, ((Capabilities) o).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @NotNull
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Capabilities(");
        A0j.append(this.A00);
        return C1Gc.A0x(A0j);
    }

    public Capabilities(BitSet bitSet) {
        this.A00 = bitSet;
    }
}
