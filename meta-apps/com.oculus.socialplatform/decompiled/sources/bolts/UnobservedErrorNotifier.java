package bolts;

import bolts.Task;

/* loaded from: classes2.dex */
public class UnobservedErrorNotifier {
    public Task<?> task;

    public void setObserved() {
        this.task = null;
    }

    public void finalize() throws Throwable {
        Task.UnobservedExceptionHandler unobservedExceptionHandler;
        try {
            Task<?> task = this.task;
            if (task != null && (unobservedExceptionHandler = Task.unobservedExceptionHandler) != null) {
                unobservedExceptionHandler.unobservedException(task, new UnobservedTaskException(task.getError()));
            }
        } finally {
            super.finalize();
        }
    }

    public UnobservedErrorNotifier(Task<?> task) {
        this.task = task;
    }
}
