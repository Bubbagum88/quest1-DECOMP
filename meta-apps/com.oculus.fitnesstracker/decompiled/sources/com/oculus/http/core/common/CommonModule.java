package com.oculus.http.core.common;

import X.AbstractC17001dC;
import X.AbstractC17091da;
import X.C0Rj;
import X.InterfaceC17041dK;
import android.content.Context;
import com.facebook.ultralight.UL;
import java.util.Set;
import javax.inject.Provider;

/* loaded from: classes2.dex */
public abstract class CommonModule extends AbstractC17091da {

    public final class UL_id {
        public static final int _UL__ULSEP_java_util_Set_ULLT_com_oculus_http_core_common_LogoutObserver_ULGT__ULSEP_BINDING_ID = UL.id._UL__ULSEP_java_util_Set_ULLT_com_oculus_http_core_common_LogoutObserver_ULGT__ULSEP_BINDING_ID;
    }

    public abstract Set getLogoutObservers();

    public static final C0Rj _UL__ULSEP_com_facebook_inject_Lazy_ULLT_java_util_Set_ULLT_com_oculus_http_core_common_LogoutObserver_ULGT__ULGT__ULSEP_ACCESS_METHOD(final InterfaceC17041dK interfaceC17041dK) {
        final int i = UL_id._UL__ULSEP_java_util_Set_ULLT_com_oculus_http_core_common_LogoutObserver_ULGT__ULSEP_BINDING_ID;
        return new C0Rj(interfaceC17041dK, i) { // from class: X.1dD
            public Object A00;
            public final byte A01 = ((C1dU) C1dU.A01.get()).A00;
            public final int A02;
            public final InterfaceC17041dK A03;
            public volatile C1dX A04;

            @Override // javax.inject.Provider
            public final Object get() {
                if (this.A04 != null) {
                    synchronized (this) {
                        if (this.A04 != null) {
                            C1dX c1dX = this.A04;
                            C1dU c1dU = (C1dU) C1dU.A01.get();
                            byte b = this.A01;
                            byte b2 = c1dU.A00;
                            c1dU.A00 = (byte) (b | b2);
                            C16971d8 c16971d8 = (C16971d8) c1dX;
                            C16981d9 injectorThreadStack = c16971d8.getInjectorThreadStack();
                            injectorThreadStack.A01.add(c16971d8.A00);
                            injectorThreadStack.A02.add(c16971d8);
                            ThreadLocal threadLocal = AbstractC16961d6.A01;
                            Context context = (Context) threadLocal.get();
                            threadLocal.set(((C16971d8) ((InterfaceC17041dK) this.A04).getScopeAwareInjector()).A00);
                            try {
                                try {
                                    this.A00 = UL.factorymap.get(this.A02, this.A03.getScopeUnawareInjector(), (Object) null);
                                    this.A04 = null;
                                } catch (IllegalArgumentException e) {
                                    throw new IllegalArgumentException(String.format("Invalid binding id %d", AnonymousClass000.A1b(this.A02)), e);
                                }
                            } finally {
                                c1dX.A2R(injectorThreadStack);
                                c1dU.A00 = b2;
                                threadLocal.set(context);
                            }
                        }
                    }
                }
                return this.A00;
            }

            {
                this.A03 = interfaceC17041dK;
                this.A04 = interfaceC17041dK.getScopeAwareInjector();
                this.A02 = i;
            }
        };
    }

    public static final Set _UL__ULSEP_java_util_Set_ULLT_com_oculus_http_core_common_LogoutObserver_ULGT__ULSEP_ACCESS_METHOD(InterfaceC17041dK interfaceC17041dK) {
        return (Set) UL.factorymap.get(UL_id._UL__ULSEP_java_util_Set_ULLT_com_oculus_http_core_common_LogoutObserver_ULGT__ULSEP_BINDING_ID, interfaceC17041dK, (Object) null);
    }

    public static final Provider _UL__ULSEP_javax_inject_Provider_ULLT_java_util_Set_ULLT_com_oculus_http_core_common_LogoutObserver_ULGT__ULGT__ULSEP_ACCESS_METHOD(final InterfaceC17041dK interfaceC17041dK) {
        final int i = UL_id._UL__ULSEP_java_util_Set_ULLT_com_oculus_http_core_common_LogoutObserver_ULGT__ULSEP_BINDING_ID;
        return new AbstractC17001dC(interfaceC17041dK, i) { // from class: X.1dI
            public final int A00;

            @Override // X.AbstractC17001dC
            public final Object A00(InterfaceC17041dK interfaceC17041dK2) {
                try {
                    return UL.factorymap.get(this.A00, interfaceC17041dK2, (Object) null);
                } catch (IllegalArgumentException e) {
                    throw new IllegalArgumentException(String.format("Invalid binding id %d", AnonymousClass000.A1b(this.A00)), e);
                }
            }

            {
                this.A00 = i;
            }
        };
    }
}
