package org.webrtc;

import X.AnonymousClass001;
import X.AnonymousClass003;

/* loaded from: classes.dex */
public class Size {
    public int height;
    public int width;

    public boolean equals(Object obj) {
        if (!(obj instanceof Size)) {
            return false;
        }
        Size size = (Size) obj;
        return this.width == size.width && this.height == size.height;
    }

    public int hashCode() {
        return (this.width * 65537) + 1 + this.height;
    }

    public Size(int i, int i2) {
        this.width = i;
        this.height = i2;
    }

    public String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(this.width);
        A0z.append("x");
        return AnonymousClass003.A0S(A0z, this.height);
    }
}
