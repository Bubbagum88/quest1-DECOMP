package X;

import android.os.SystemClock;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.uimanager.events.RCTEventEmitter;
import com.facebook.react.uimanager.events.RCTModernEventEmitter;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsContract;

/* renamed from: X.03z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC001903z {
    public static int A07;
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public long A04;
    public boolean A05;
    public C04S A06;

    public int A06() {
        return 2;
    }

    public WritableMap A07() {
        return null;
    }

    public boolean A08() {
        return true;
    }

    public abstract String A0A();

    public short A0B() {
        return (short) 0;
    }

    public void A0C() {
    }

    public static void A00(WritableMap writableMap, AbstractC001903z abstractC001903z) {
        writableMap.putInt(FitnessAchievementsContract.Achievements.TARGET, abstractC001903z.A03);
    }

    public final void A05(int i, long j, int i2) {
        this.A00 = i;
        this.A03 = i2;
        int i3 = 2;
        if (i == -1) {
            i3 = 1;
            if (i2 % 10 != 1) {
                i3 = AnonymousClass001.A02(i2);
            }
        }
        this.A01 = i3;
        this.A04 = j;
        this.A05 = true;
    }

    public C04S A09() {
        C04S c04s = this.A06;
        if (c04s != null) {
            return c04s;
        }
        C04S c04s2 = new C04S() { // from class: X.0Nl
            @Override // X.C04S
            public final boolean A4v(int i, String str) {
                AbstractC001903z abstractC001903z = AbstractC001903z.this;
                return i == abstractC001903z.A03 && str.equals(abstractC001903z.A0A());
            }
        };
        this.A06 = c04s2;
        return c04s2;
    }

    @Deprecated
    public void A0E(RCTModernEventEmitter rCTModernEventEmitter) {
        WritableMap A072;
        if (this.A00 == -1 || (A072 = A07()) == null) {
            A0D(rCTModernEventEmitter);
        } else {
            rCTModernEventEmitter.receiveEvent(this.A00, this.A03, A0A(), A08(), A0B(), A072, A06());
        }
    }

    public AbstractC001903z(int i, int i2) {
        int i3 = A07;
        A07 = i3 + 1;
        this.A02 = i3;
        A05(i, SystemClock.uptimeMillis(), i2);
    }

    @Deprecated
    public void A0D(RCTEventEmitter rCTEventEmitter) {
        WritableMap A072 = A07();
        if (A072 == null) {
            throw new C0OJ(AnonymousClass000.A0P(A0A(), AnonymousClass000.A0g("Event: you must return a valid, non-null value from `getEventData`, or override `dispatch` and `dispatchModern`. Event: ")));
        }
        rCTEventEmitter.receiveEvent(this.A03, A0A(), A072);
    }

    public AbstractC001903z() {
        int i = A07;
        A07 = i + 1;
        this.A02 = i;
    }
}
