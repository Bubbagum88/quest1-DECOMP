package X;

import android.view.MotionEvent;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsContract;

/* renamed from: X.0PG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PG extends AbstractC001903z {
    public static final C0FE A05 = new C0FE(3);
    public float A00;
    public float A01;
    public int A02;
    public MotionEvent A03;
    public C0KU A04;

    @Override // X.AbstractC001903z
    public final int A06() {
        return 4;
    }

    @Override // X.AbstractC001903z
    public final boolean A08() {
        return false;
    }

    @Override // X.AbstractC001903z
    public final String A0A() {
        C0KU c0ku = this.A04;
        C01860Id.A02(c0ku);
        return c0ku.getJSEventName();
    }

    @Override // X.AbstractC001903z
    public final void A0C() {
        MotionEvent motionEvent = this.A03;
        C01860Id.A02(motionEvent);
        motionEvent.recycle();
        this.A03 = null;
        A05.A6y(this);
    }

    @Override // X.AbstractC001903z
    public final WritableMap A07() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putInt(FitnessAchievementsContract.Achievements.TARGET, this.A02);
        A0A.putInt("rootNodeID", super.A03);
        A0A.putDouble("timeStamp", super.A04);
        A0A.putDouble("timestamp", super.A04);
        if (this.A04 == C0KU.MOVE) {
            A0A.putDouble("offsetX", C0C2.A00(this.A00));
            A0A.putDouble("offsetY", C0C2.A00(this.A01));
        }
        return A0A;
    }
}
