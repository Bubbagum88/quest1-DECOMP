package androidx.compose.runtime;

import X.C17A;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function2;

@DebugMetadata(c = "androidx.compose.runtime.SnapshotStateKt__SnapshotFlowKt$snapshotFlow$1", f = "SnapshotFlow.kt", i = {0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2}, l = {134, 138, 160}, m = "invokeSuspend", n = {"$this$flow", "readSet", "readObserver", "appliedChanges", "unregisterApplyObserver", "lastValue", "$this$flow", "readSet", "readObserver", "appliedChanges", "unregisterApplyObserver", "lastValue", "found", "$this$flow", "readSet", "readObserver", "appliedChanges", "unregisterApplyObserver", "lastValue"}, s = {"L$0", "L$1", "L$2", "L$3", "L$4", "L$5", "L$0", "L$1", "L$2", "L$3", "L$4", "L$5", "I$0", "L$0", "L$1", "L$2", "L$3", "L$4", "L$5"})
/* loaded from: classes2.dex */
public final class SnapshotStateKt__SnapshotFlowKt$snapshotFlow$1 extends SuspendLambda implements Function2 {
    public final /* synthetic */ Function0 $block;
    public int I$0;
    public /* synthetic */ Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public Object L$4;
    public Object L$5;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SnapshotStateKt__SnapshotFlowKt$snapshotFlow$1(Function0 function0, Continuation continuation) {
        super(2, continuation);
        this.$block = function0;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    public final Continuation create(Object obj, Continuation continuation) {
        SnapshotStateKt__SnapshotFlowKt$snapshotFlow$1 snapshotStateKt__SnapshotFlowKt$snapshotFlow$1 = new SnapshotStateKt__SnapshotFlowKt$snapshotFlow$1(this.$block, continuation);
        snapshotStateKt__SnapshotFlowKt$snapshotFlow$1.L$0 = obj;
        return snapshotStateKt__SnapshotFlowKt$snapshotFlow$1;
    }

    @Override // kotlin.jvm.functions.Function2
    public final Object invoke(C17A c17a, Continuation continuation) {
        return ((SnapshotStateKt__SnapshotFlowKt$snapshotFlow$1) create(c17a, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x016b, code lost:
    
        if (androidx.compose.runtime.SnapshotStateKt__SnapshotFlowKt.intersects$SnapshotStateKt__SnapshotFlowKt(r5, r1) != false) goto L70;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x014d, code lost:
    
        r2.A3a(new X.C18Z(r12, r14));
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x00e1, code lost:
    
        r2 = (X.C18F) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x00e3, code lost:
    
        if (r2 == null) goto L46;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x00e5, code lost:
    
        r1 = r2._state;
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x00e9, code lost:
    
        if ((r1 instanceof X.C18X) == false) goto L45;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x00ef, code lost:
    
        if (((X.C18X) r1).A00 == null) goto L45;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x00f1, code lost:
    
        r2.A0C();
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x0109, code lost:
    
        r2._decision = 0;
        r2._state = X.C17N.A00;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0166 A[Catch: all -> 0x01d5, TryCatch #3 {all -> 0x01d5, blocks: (B:11:0x015f, B:12:0x0162, B:14:0x0166, B:16:0x016e, B:18:0x0179, B:19:0x017b, B:22:0x0180, B:26:0x00a0, B:28:0x00bd, B:31:0x0113, B:32:0x0118, B:33:0x011d, B:34:0x0121, B:36:0x0129, B:39:0x0139, B:49:0x014d, B:45:0x0155, B:41:0x0141, B:44:0x0147, B:52:0x00c7, B:53:0x00ca, B:84:0x00ce, B:55:0x00d3, B:70:0x00d7, B:73:0x00e1, B:75:0x00e5, B:77:0x00eb, B:79:0x00f1, B:80:0x0109, B:58:0x00f5, B:61:0x00f9, B:64:0x00fd, B:128:0x01d4, B:89:0x0186, B:95:0x019e, B:97:0x01a7, B:106:0x01c6, B:111:0x009d, B:113:0x006e, B:119:0x0083, B:127:0x01d1, B:115:0x0078, B:118:0x0080, B:124:0x01cc, B:125:0x01cf, B:117:0x007c, B:91:0x0193, B:94:0x019b, B:102:0x01c1, B:103:0x01c4, B:93:0x0197), top: B:2:0x000d, inners: #0, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0179 A[Catch: all -> 0x01d5, TryCatch #3 {all -> 0x01d5, blocks: (B:11:0x015f, B:12:0x0162, B:14:0x0166, B:16:0x016e, B:18:0x0179, B:19:0x017b, B:22:0x0180, B:26:0x00a0, B:28:0x00bd, B:31:0x0113, B:32:0x0118, B:33:0x011d, B:34:0x0121, B:36:0x0129, B:39:0x0139, B:49:0x014d, B:45:0x0155, B:41:0x0141, B:44:0x0147, B:52:0x00c7, B:53:0x00ca, B:84:0x00ce, B:55:0x00d3, B:70:0x00d7, B:73:0x00e1, B:75:0x00e5, B:77:0x00eb, B:79:0x00f1, B:80:0x0109, B:58:0x00f5, B:61:0x00f9, B:64:0x00fd, B:128:0x01d4, B:89:0x0186, B:95:0x019e, B:97:0x01a7, B:106:0x01c6, B:111:0x009d, B:113:0x006e, B:119:0x0083, B:127:0x01d1, B:115:0x0078, B:118:0x0080, B:124:0x01cc, B:125:0x01cf, B:117:0x007c, B:91:0x0193, B:94:0x019b, B:102:0x01c1, B:103:0x01c4, B:93:0x0197), top: B:2:0x000d, inners: #0, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:21:0x017f  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00bd A[Catch: all -> 0x01d5, TryCatch #3 {all -> 0x01d5, blocks: (B:11:0x015f, B:12:0x0162, B:14:0x0166, B:16:0x016e, B:18:0x0179, B:19:0x017b, B:22:0x0180, B:26:0x00a0, B:28:0x00bd, B:31:0x0113, B:32:0x0118, B:33:0x011d, B:34:0x0121, B:36:0x0129, B:39:0x0139, B:49:0x014d, B:45:0x0155, B:41:0x0141, B:44:0x0147, B:52:0x00c7, B:53:0x00ca, B:84:0x00ce, B:55:0x00d3, B:70:0x00d7, B:73:0x00e1, B:75:0x00e5, B:77:0x00eb, B:79:0x00f1, B:80:0x0109, B:58:0x00f5, B:61:0x00f9, B:64:0x00fd, B:128:0x01d4, B:89:0x0186, B:95:0x019e, B:97:0x01a7, B:106:0x01c6, B:111:0x009d, B:113:0x006e, B:119:0x0083, B:127:0x01d1, B:115:0x0078, B:118:0x0080, B:124:0x01cc, B:125:0x01cf, B:117:0x007c, B:91:0x0193, B:94:0x019b, B:102:0x01c1, B:103:0x01c4, B:93:0x0197), top: B:2:0x000d, inners: #0, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:87:0x015d  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x0186 A[Catch: all -> 0x01d5, TRY_LEAVE, TryCatch #3 {all -> 0x01d5, blocks: (B:11:0x015f, B:12:0x0162, B:14:0x0166, B:16:0x016e, B:18:0x0179, B:19:0x017b, B:22:0x0180, B:26:0x00a0, B:28:0x00bd, B:31:0x0113, B:32:0x0118, B:33:0x011d, B:34:0x0121, B:36:0x0129, B:39:0x0139, B:49:0x014d, B:45:0x0155, B:41:0x0141, B:44:0x0147, B:52:0x00c7, B:53:0x00ca, B:84:0x00ce, B:55:0x00d3, B:70:0x00d7, B:73:0x00e1, B:75:0x00e5, B:77:0x00eb, B:79:0x00f1, B:80:0x0109, B:58:0x00f5, B:61:0x00f9, B:64:0x00fd, B:128:0x01d4, B:89:0x0186, B:95:0x019e, B:97:0x01a7, B:106:0x01c6, B:111:0x009d, B:113:0x006e, B:119:0x0083, B:127:0x01d1, B:115:0x0078, B:118:0x0080, B:124:0x01cc, B:125:0x01cf, B:117:0x007c, B:91:0x0193, B:94:0x019b, B:102:0x01c1, B:103:0x01c4, B:93:0x0197), top: B:2:0x000d, inners: #0, #2 }] */
    /* JADX WARN: Type inference failed for: r7v0, types: [X.18S, X.19a, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r7v1, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r7v2, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r7v4, types: [X.17K] */
    /* JADX WARN: Type inference failed for: r7v7 */
    /* JADX WARN: Type inference failed for: r7v8 */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:24:0x0184 -> B:25:0x00a0). Please report as a decompilation issue!!! */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:79:0x01a5 -> B:25:0x00a0). Please report as a decompilation issue!!! */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:82:0x01bd -> B:25:0x00a0). Please report as a decompilation issue!!! */
    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r20) {
        /*
            Method dump skipped, instructions count: 474
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.SnapshotStateKt__SnapshotFlowKt$snapshotFlow$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
