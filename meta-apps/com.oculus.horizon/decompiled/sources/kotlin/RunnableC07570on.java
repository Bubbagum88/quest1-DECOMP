package kotlin;

/* renamed from: X.0on, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class RunnableC07570on implements Runnable {
    public static final String __redex_internal_original_name = "MqttClient$9";
    public final /* synthetic */ C07550ol A00;
    public final /* synthetic */ EnumC07470od A01;
    public final /* synthetic */ EnumC07420oY A02;
    public final /* synthetic */ Throwable A03;

    public RunnableC07570on(C07550ol c07550ol, EnumC07470od enumC07470od, EnumC07420oY enumC07420oY, Throwable th) {
        this.A00 = c07550ol;
        this.A02 = enumC07420oY;
        this.A01 = enumC07470od;
        this.A03 = th;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C07550ol.A02(this.A00, this.A01, this.A02, this.A03);
    }
}
