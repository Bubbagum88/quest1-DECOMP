package androidx.room.util;

import X.AbstractC15950nj;
import X.AbstractC29491bX;
import X.AbstractC30911e2;
import X.C1i7;
import X.C223512h;
import X.C2O1;
import X.C2O2;
import X.C2RN;
import X.EnumC11810fP;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import X.InterfaceC31911fw;
import X.InterfaceC34541ko;
import kotlin.coroutines.jvm.internal.DebugMetadata;

/* JADX INFO: Add missing generic type declarations: [R] */
@DebugMetadata(c = "androidx.room.util.DBUtil__DBUtil_androidKt$performBlocking$1", f = "DBUtil.android.kt", l = {72}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class DBUtil__DBUtil_androidKt$performBlocking$1<R> extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super R>, Object> {
    public final /* synthetic */ C2O1<InterfaceC34541ko, R> $block;
    public final /* synthetic */ InterfaceC31911fw $context;
    public final /* synthetic */ C1i7 $db;
    public final /* synthetic */ boolean $inTransaction;
    public final /* synthetic */ boolean $isReadOnly;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/1fw;LX/1i7;ZZLX/2O1<-LX/1ko;+TR;>;LX/0qF<-Landroidx/room/util/DBUtil__DBUtil_androidKt$performBlocking$1;>;)V */
    public DBUtil__DBUtil_androidKt$performBlocking$1(C1i7 c1i7, InterfaceC17170qF interfaceC17170qF, InterfaceC31911fw interfaceC31911fw, C2O1 c2o1, boolean z, boolean z2) {
        super(interfaceC17170qF, 2);
        this.$context = interfaceC31911fw;
        this.$db = c1i7;
        this.$inTransaction = z;
        this.$isReadOnly = z2;
        this.$block = c2o1;
    }

    @Override // X.AbstractC31141eW
    public final Object A02(Object obj) throws Throwable {
        EnumC11810fP enumC11810fP = EnumC11810fP.A02;
        int i = this.label;
        if (i == 0) {
            AbstractC15950nj.A00(obj);
            InterfaceC31911fw interfaceC31911fw = this.$context;
            C223512h c223512h = new C223512h(this.$db, null, this.$block, 0, this.$inTransaction, this.$isReadOnly);
            this.label = 1;
            obj = AbstractC30911e2.A00(this, interfaceC31911fw, c223512h);
            if (obj == enumC11810fP) {
                return enumC11810fP;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            AbstractC15950nj.A00(obj);
        }
        return obj;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        InterfaceC31911fw interfaceC31911fw = this.$context;
        return new DBUtil__DBUtil_androidKt$performBlocking$1(this.$db, interfaceC17170qF, interfaceC31911fw, this.$block, this.$inTransaction, this.$isReadOnly);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, Object obj) {
        return ((DBUtil__DBUtil_androidKt$performBlocking$1) A03(interfaceC11790fN, (InterfaceC17170qF) obj)).A02(C2RN.A00);
    }
}
