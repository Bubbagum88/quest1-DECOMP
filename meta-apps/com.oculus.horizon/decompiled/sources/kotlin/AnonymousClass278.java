package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.mediaupload.logging.UploadEventFields;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0007\n\u0002\u0010\u0003\n\u0000\b\u0010\u0018\u00002\u00020\u00012\u00020\u0002B\u000f\u0012\b\u0010\u0003\u001a\u0004\u0018\u00010\u0004¢\u0006\u0002\u0010\u0005J\b\u0010\f\u001a\u00020\u0007H\u0016J\u0010\u0010\r\u001a\u00020\u00072\u0006\u0010\u000e\u001a\u00020\u000fH\u0016J\b\u0010\u0006\u001a\u00020\u0007H\u0003R\u0014\u0010\u0006\u001a\u00020\u0007X\u0090\u0004¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0014\u0010\n\u001a\u00020\u00078PX\u0090\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\t¨\u0006\u0010"}, d2 = {"Lkotlinx/coroutines/JobImpl;", "Lkotlinx/coroutines/JobSupport;", "Lkotlinx/coroutines/CompletableJob;", "parent", "Lkotlinx/coroutines/Job;", "(Lkotlinx/coroutines/Job;)V", "handlesException", "", "getHandlesException$kotlinx_coroutines_core", "()Z", "onCancelComplete", "getOnCancelComplete$kotlinx_coroutines_core", "complete", "completeExceptionally", UploadEventFields.EXCEPTION, "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.278, reason: invalid class name */
/* loaded from: classes2.dex */
public class AnonymousClass278 extends C098126c implements C2AI {
    public final boolean A00;

    public AnonymousClass278() {
        AbstractC098426f abstractC098426f;
        AbstractC098426f abstractC098426f2;
        super(true);
        this._parentHandle = C101927y.A00;
        C2Ao c2Ao = (C27U) this._parentHandle;
        C098126c c098126cA05 = null;
        if ((c2Ao instanceof AnonymousClass272) && (abstractC098426f2 = (AbstractC098426f) c2Ao) != null) {
            c098126cA05 = abstractC098426f2.A05();
        }
        boolean z = false;
        while (c098126cA05 != null) {
            if (!(c098126cA05 instanceof AnonymousClass278) || ((AnonymousClass278) c098126cA05).A00) {
                z = true;
                break;
            }
            C2Ao c2Ao2 = (C27U) c098126cA05._parentHandle;
            if (!(c2Ao2 instanceof AnonymousClass272) || (abstractC098426f = (AbstractC098426f) c2Ao2) == null) {
                break;
            } else {
                c098126cA05 = abstractC098426f.A05();
            }
        }
        this.A00 = z;
    }
}
