package bolts;

import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class TaskCompletionSource<TResult> {
    public final Task<TResult> task = new Task<>();

    public Task<TResult> getTask() {
        return this.task;
    }

    public void setCancelled() {
        if (!this.task.trySetCancelled()) {
            throw AnonymousClass001.A0N("Cannot cancel a completed task.");
        }
    }

    public void setError(Exception exc) {
        if (!this.task.trySetError(exc)) {
            throw AnonymousClass001.A0N("Cannot set the error on a completed task.");
        }
    }

    public void setResult(TResult tresult) {
        if (!this.task.trySetResult(tresult)) {
            throw AnonymousClass001.A0N("Cannot set the result of a completed task.");
        }
    }

    public boolean trySetCancelled() {
        return this.task.trySetCancelled();
    }

    public boolean trySetError(Exception exc) {
        return this.task.trySetError(exc);
    }

    public boolean trySetResult(TResult tresult) {
        return this.task.trySetResult(tresult);
    }
}
