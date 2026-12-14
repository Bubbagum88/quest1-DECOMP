package okhttp3.internal.http2;

/* loaded from: classes.dex */
public final class Settings {
    int set;
    final int[] values = new int[10];

    final Settings set(int i, int i2) {
        if (i >= 0) {
            int[] iArr = this.values;
            if (i < iArr.length) {
                this.set = (1 << i) | this.set;
                iArr[i] = i2;
            }
        }
        return this;
    }

    final boolean isSet(int i) {
        return ((1 << i) & this.set) != 0;
    }

    final int getHeaderTableSize() {
        if ((this.set & 2) != 0) {
            return this.values[1];
        }
        return -1;
    }

    public final int getInitialWindowSize() {
        if ((this.set & 128) != 0) {
            return this.values[7];
        }
        return 65535;
    }
}
