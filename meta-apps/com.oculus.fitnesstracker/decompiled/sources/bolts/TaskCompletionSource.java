package bolts;

import X.AnonymousClass000;

/* loaded from: classes2.dex */
public class TaskCompletionSource {
    public final Task task = new Task();

    public void setCancelled() {
        if (!this.task.trySetCancelled()) {
            throw AnonymousClass000.A0G("Cannot cancel a completed task.");
        }
    }

    public void setError(Exception exc) {
        if (!this.task.trySetError(exc)) {
            throw AnonymousClass000.A0G("Cannot set the error on a completed task.");
        }
    }

    public void setResult(Object obj) {
        if (!this.task.trySetResult(obj)) {
            throw AnonymousClass000.A0G("Cannot set the result of a completed task.");
        }
    }

    public boolean trySetCancelled() {
        return this.task.trySetCancelled();
    }

    public boolean trySetError(Exception exc) {
        return this.task.trySetError(exc);
    }

    public boolean trySetResult(Object obj) {
        return this.task.trySetResult(obj);
    }

    public Task getTask() {
        return this.task;
    }
}
