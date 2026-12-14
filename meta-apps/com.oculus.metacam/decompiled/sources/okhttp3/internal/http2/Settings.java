package okhttp3.internal.http2;

import com.facebook.proxygen.HTTPTransportCallback;

/* loaded from: classes.dex */
public final class Settings {
    public int set;
    public final int[] values = new int[10];

    public int getInitialWindowSize() {
        if ((this.set & HTTPTransportCallback.BODY_BYTES_RECEIVED) != 0) {
            return this.values[7];
        }
        return 65535;
    }

    public boolean isSet(int i) {
        return ((1 << i) & this.set) != 0;
    }

    public Settings set(int i, int i2) {
        if (i >= 0) {
            int[] iArr = this.values;
            if (i < iArr.length) {
                this.set = (1 << i) | this.set;
                iArr[i] = i2;
            }
        }
        return this;
    }
}
