package X;

import java.util.Iterator;
import java.util.Map;
import java.util.NoSuchElementException;

/* renamed from: X.022, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass022 implements Iterator, Map.Entry {
    public int A00;
    public final /* synthetic */ AnonymousClass024 A03;
    public boolean A02 = false;
    public int A01 = -1;

    public AnonymousClass022(AnonymousClass024 anonymousClass024) {
        this.A03 = anonymousClass024;
        this.A00 = anonymousClass024.A00() - 1;
    }

    @Override // java.util.Map.Entry
    public final boolean equals(Object obj) {
        if (!this.A02) {
            throw AnonymousClass000.A0G("This container does not support retaining Map.Entry objects");
        }
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        AnonymousClass024 anonymousClass024 = this.A03;
        Object A03 = anonymousClass024.A03(this.A01, 0);
        if (key != A03 && (key == null || !key.equals(A03))) {
            return false;
        }
        Object value = entry.getValue();
        Object A032 = anonymousClass024.A03(this.A01, 1);
        return value == A032 || (value != null && value.equals(A032));
    }

    @Override // java.util.Map.Entry
    public final Object getKey() {
        if (this.A02) {
            return this.A03.A03(this.A01, 0);
        }
        throw AnonymousClass000.A0G("This container does not support retaining Map.Entry objects");
    }

    @Override // java.util.Map.Entry
    public final Object getValue() {
        if (this.A02) {
            return this.A03.A03(this.A01, 1);
        }
        throw AnonymousClass000.A0G("This container does not support retaining Map.Entry objects");
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass001.A0i(this.A01, this.A00);
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        if (!this.A02) {
            throw AnonymousClass000.A0G("This container does not support retaining Map.Entry objects");
        }
        AnonymousClass024 anonymousClass024 = this.A03;
        int i = this.A01;
        Object A03 = anonymousClass024.A03(i, 0);
        Object A032 = anonymousClass024.A03(i, 1);
        return AnonymousClass000.A05(A03) ^ (A032 != null ? A032.hashCode() : 0);
    }

    @Override // java.util.Iterator
    public final void remove() {
        if (!this.A02) {
            throw new IllegalStateException();
        }
        this.A03.A07(this.A01);
        this.A01--;
        this.A00--;
        this.A02 = false;
    }

    @Override // java.util.Map.Entry
    public final Object setValue(Object obj) {
        if (this.A02) {
            return this.A03.A04(this.A01, obj);
        }
        throw AnonymousClass000.A0G("This container does not support retaining Map.Entry objects");
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        this.A01++;
        this.A02 = true;
        return this;
    }

    public final String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(getKey());
        A0e.append("=");
        return AnonymousClass000.A0M(getValue(), A0e);
    }
}
