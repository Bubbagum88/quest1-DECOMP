package X;

import com.facebook.react.runtime.ReactHostImpl;
import com.facebook.react.runtime.ReactInstance;

/* renamed from: X.1HB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1HB extends AbstractC29511bZ implements C2O2<C1HJ<ReactInstance>, String, ReactInstance> {
    public final /* synthetic */ String $reason;
    public final /* synthetic */ ReactHostImpl this$0;
    public final /* synthetic */ String $tag = "Destroy";
    public final /* synthetic */ String $method = "getOrCreateDestroyTask()";

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1HB(ReactHostImpl reactHostImpl, String str) {
        super(2);
        this.this$0 = reactHostImpl;
        this.$reason = str;
    }

    /* JADX WARN: Type inference failed for: r5v0, types: [com.facebook.react.runtime.ReactInstance, java.lang.Object] */
    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ ReactInstance ABF(C1HJ<ReactInstance> c1hj, String str) {
        ReactHostImpl reactHostImpl;
        String str2;
        StringBuilder sbA0u;
        String str3;
        C1HJ<ReactInstance> c1hj2 = c1hj;
        String str4 = str;
        C12060fs.A0T(c1hj2, str4);
        ?? A04 = c1hj2.A04();
        ReactInstance reactInstance = this.this$0.reactInstance;
        String strA0G = AbstractC10410d4.A0G("Stage: ", str4);
        String strA0O = AbstractC10410d4.A0O(this.$tag, " reason: ", this.$reason);
        if (c1hj2.A06()) {
            Exception excA03 = c1hj2.A03();
            if (excA03 == null) {
                throw AnonymousClass001.A0W();
            }
            String strA0G2 = AbstractC10410d4.A0G("Fault reason: ", excA03.getMessage());
            reactHostImpl = this.this$0;
            str2 = this.$method;
            sbA0u = AnonymousClass002.A0u(this.$tag);
            sbA0u.append(": ReactInstance task faulted. ");
            sbA0u.append(strA0G);
            sbA0u.append(". ");
            sbA0u.append(strA0G2);
        } else {
            if (c1hj2.A05()) {
                reactHostImpl = this.this$0;
                str2 = this.$method;
                sbA0u = AnonymousClass002.A0u(this.$tag);
                str3 = ": ReactInstance task cancelled. ";
            } else {
                if (A04 != 0) {
                    if (reactInstance != null && !A04.equals(reactInstance)) {
                        this.this$0.raiseSoftException(this.$method, AbstractC10410d4.A0Y(this.$tag, ": Detected two different ReactInstances. Returning old. ", strA0G, ". ", strA0O), null);
                    }
                    return A04;
                }
                reactHostImpl = this.this$0;
                str2 = this.$method;
                sbA0u = AnonymousClass002.A0u(this.$tag);
                str3 = ": ReactInstance task returned null. ";
            }
            sbA0u.append(str3);
            sbA0u.append(strA0G);
        }
        reactHostImpl.raiseSoftException(str2, AnonymousClass002.A0m(". ", strA0O, sbA0u), null);
        return reactInstance;
    }
}
