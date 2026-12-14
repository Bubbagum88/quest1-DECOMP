package kotlinx.coroutines;

import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public class JobImpl extends JobSupport implements Job {
    public final boolean handlesException;

    @Override // kotlinx.coroutines.JobSupport
    public boolean getOnCancelComplete$kotlinx_coroutines_core() {
        return true;
    }

    public JobImpl(@Nullable Job job) {
        super(true);
        initParentJob(job);
        ChildHandle childHandle = (ChildHandle) this._parentHandle;
        ChildHandleNode childHandleNode = childHandle instanceof ChildHandleNode ? (ChildHandleNode) childHandle : null;
        JobSupport job2 = childHandleNode == null ? null : childHandleNode.getJob();
        boolean z = false;
        if (job2 != null) {
            while (true) {
                if (job2.getHandlesException$kotlinx_coroutines_core()) {
                    z = true;
                    break;
                }
                ChildHandle childHandle2 = (ChildHandle) job2._parentHandle;
                ChildHandleNode childHandleNode2 = childHandle2 instanceof ChildHandleNode ? (ChildHandleNode) childHandle2 : null;
                job2 = childHandleNode2 == null ? null : childHandleNode2.getJob();
                if (job2 == null) {
                    break;
                }
            }
        }
        this.handlesException = z;
    }

    @Override // kotlinx.coroutines.JobSupport
    public boolean getHandlesException$kotlinx_coroutines_core() {
        return this.handlesException;
    }
}
