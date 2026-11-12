package X;

/* renamed from: X.1iz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC33621iz {
    public final int A00;
    public final int A01;

    public AbstractC33621iz(int i, int i2) {
        this.A01 = i;
        this.A00 = i2;
    }

    public static void A00(InterfaceC34541ko interfaceC34541ko, String str) {
        AbstractC33671j6.A00(interfaceC34541ko, str);
        AbstractC33671j6.A00(interfaceC34541ko, "DROP TABLE `WorkSpec`");
        AbstractC33671j6.A00(interfaceC34541ko, "ALTER TABLE `_new_WorkSpec` RENAME TO `WorkSpec`");
        AbstractC33671j6.A00(interfaceC34541ko, "CREATE INDEX IF NOT EXISTS `index_WorkSpec_schedule_requested_at` ON `WorkSpec` (`schedule_requested_at`)");
    }
}
