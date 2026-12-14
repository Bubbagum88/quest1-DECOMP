package bolts;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C06920gn;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.Callable;
import java.util.concurrent.CancellationException;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes2.dex */
public class Task {
    public static final ExecutorService BACKGROUND_EXECUTOR;
    public static final Executor IMMEDIATE_EXECUTOR;
    public static Task TASK_CANCELLED;
    public static Task TASK_FALSE;
    public static Task TASK_NULL;
    public static Task TASK_TRUE;
    public static final Executor UI_THREAD_EXECUTOR;
    public static volatile UnobservedExceptionHandler unobservedExceptionHandler;
    public boolean cancelled;
    public boolean complete;
    public Exception error;
    public boolean errorHasBeenObserved;
    public Object result;
    public UnobservedErrorNotifier unobservedErrorNotifier;
    public final Object lock = AnonymousClass001.A0F();
    public List continuations = AnonymousClass000.A0i();

    public class TaskCompletionSource extends bolts.TaskCompletionSource {
        public TaskCompletionSource() {
        }
    }

    public interface UnobservedExceptionHandler {
        void unobservedException(Task task, UnobservedTaskException unobservedTaskException);
    }

    public Task cast() {
        return this;
    }

    static {
        BoltsExecutors boltsExecutors = BoltsExecutors.INSTANCE;
        BACKGROUND_EXECUTOR = boltsExecutors.background;
        IMMEDIATE_EXECUTOR = boltsExecutors.immediate;
        UI_THREAD_EXECUTOR = AndroidExecutors.INSTANCE.uiThread;
        TASK_NULL = new Task((Object) null);
        TASK_TRUE = new Task((Object) true);
        TASK_FALSE = new Task((Object) false);
        TASK_CANCELLED = new Task(true);
    }

    public static Task call(final Callable callable, Executor executor, final CancellationToken cancellationToken) {
        final bolts.TaskCompletionSource taskCompletionSource = new bolts.TaskCompletionSource();
        try {
            executor.execute(new Runnable() { // from class: bolts.Task.4
                @Override // java.lang.Runnable
                public void run() {
                    CancellationToken cancellationToken2 = CancellationToken.this;
                    if (cancellationToken2 != null && cancellationToken2.tokenSource.isCancellationRequested()) {
                        taskCompletionSource.setCancelled();
                        return;
                    }
                    try {
                        taskCompletionSource.setResult(callable.call());
                    } catch (CancellationException unused) {
                        taskCompletionSource.setCancelled();
                    } catch (Exception e) {
                        taskCompletionSource.setError(e);
                    }
                }
            });
        } catch (Exception e) {
            taskCompletionSource.setError(new ExecutorException(e));
        }
        return taskCompletionSource.task;
    }

    public static Task callInBackground(Callable callable) {
        return call(callable, BACKGROUND_EXECUTOR, null);
    }

    public static void completeAfterTask(final bolts.TaskCompletionSource taskCompletionSource, final Continuation continuation, final Task task, Executor executor, final CancellationToken cancellationToken) {
        try {
            executor.execute(new Runnable() { // from class: bolts.Task.15
                @Override // java.lang.Runnable
                public void run() {
                    CancellationToken cancellationToken2 = CancellationToken.this;
                    if (cancellationToken2 != null && cancellationToken2.tokenSource.isCancellationRequested()) {
                        taskCompletionSource.setCancelled();
                        return;
                    }
                    try {
                        Task task2 = (Task) continuation.then(task);
                        if (task2 == null) {
                            taskCompletionSource.setResult(null);
                        } else {
                            task2.continueWith(new Continuation() { // from class: bolts.Task.15.1
                                @Override // bolts.Continuation
                                public Void then(Task task3) {
                                    CancellationToken cancellationToken3 = CancellationToken.this;
                                    if ((cancellationToken3 != null && cancellationToken3.tokenSource.isCancellationRequested()) || task3.isCancelled()) {
                                        taskCompletionSource.setCancelled();
                                        return null;
                                    }
                                    boolean isFaulted = task3.isFaulted();
                                    bolts.TaskCompletionSource taskCompletionSource2 = taskCompletionSource;
                                    if (isFaulted) {
                                        taskCompletionSource2.setError(task3.getError());
                                        return null;
                                    }
                                    taskCompletionSource2.setResult(task3.getResult());
                                    return null;
                                }
                            });
                        }
                    } catch (CancellationException unused) {
                        taskCompletionSource.setCancelled();
                    } catch (Exception e) {
                        taskCompletionSource.setError(e);
                    }
                }
            });
        } catch (Exception e) {
            taskCompletionSource.setError(new ExecutorException(e));
        }
    }

    public static void completeImmediately(final bolts.TaskCompletionSource taskCompletionSource, final Continuation continuation, final Task task, Executor executor, final CancellationToken cancellationToken) {
        try {
            executor.execute(new Runnable() { // from class: bolts.Task.14
                @Override // java.lang.Runnable
                public void run() {
                    CancellationToken cancellationToken2 = CancellationToken.this;
                    if (cancellationToken2 != null && cancellationToken2.tokenSource.isCancellationRequested()) {
                        taskCompletionSource.setCancelled();
                        return;
                    }
                    try {
                        taskCompletionSource.setResult(continuation.then(task));
                    } catch (CancellationException unused) {
                        taskCompletionSource.setCancelled();
                    } catch (Exception e) {
                        taskCompletionSource.setError(e);
                    }
                }
            });
        } catch (Exception e) {
            taskCompletionSource.setError(new ExecutorException(e));
        }
    }

    public static TaskCompletionSource create() {
        return new Task().new TaskCompletionSource();
    }

    public static Task delay(long j, ScheduledExecutorService scheduledExecutorService, CancellationToken cancellationToken) {
        if (cancellationToken != null && cancellationToken.tokenSource.isCancellationRequested()) {
            return TASK_CANCELLED;
        }
        if (j <= 0) {
            return TASK_NULL;
        }
        final bolts.TaskCompletionSource taskCompletionSource = new bolts.TaskCompletionSource();
        final ScheduledFuture<?> schedule = scheduledExecutorService.schedule(new Runnable() { // from class: bolts.Task.1
            @Override // java.lang.Runnable
            public void run() {
                bolts.TaskCompletionSource.this.trySetResult(null);
            }
        }, j, TimeUnit.MILLISECONDS);
        if (cancellationToken != null) {
            cancellationToken.register(new Runnable() { // from class: bolts.Task.2
                @Override // java.lang.Runnable
                public void run() {
                    schedule.cancel(true);
                    taskCompletionSource.trySetCancelled();
                }
            });
        }
        return taskCompletionSource.task;
    }

    public static Task forError(Exception exc) {
        bolts.TaskCompletionSource taskCompletionSource = new bolts.TaskCompletionSource();
        taskCompletionSource.setError(exc);
        return taskCompletionSource.task;
    }

    public static Task forResult(Object obj) {
        if (obj == null) {
            return TASK_NULL;
        }
        if (obj instanceof Boolean) {
            return AnonymousClass000.A1V(obj) ? TASK_TRUE : TASK_FALSE;
        }
        bolts.TaskCompletionSource taskCompletionSource = new bolts.TaskCompletionSource();
        taskCompletionSource.setResult(obj);
        return taskCompletionSource.task;
    }

    private void runContinuations() {
        synchronized (this.lock) {
            Iterator it = this.continuations.iterator();
            while (it.hasNext()) {
                try {
                    ((Continuation) it.next()).then(this);
                } catch (RuntimeException e) {
                    throw e;
                } catch (Exception e2) {
                    throw new RuntimeException(e2);
                }
            }
            this.continuations = null;
        }
    }

    public static void setUnobservedExceptionHandler(UnobservedExceptionHandler unobservedExceptionHandler2) {
        unobservedExceptionHandler = unobservedExceptionHandler2;
    }

    public Task continueWhile(final Callable callable, final Continuation continuation, final Executor executor, final CancellationToken cancellationToken) {
        final Capture capture = new Capture();
        capture.value = new Continuation() { // from class: bolts.Task.9
            @Override // bolts.Continuation
            public Task then(Task task) {
                CancellationToken cancellationToken2 = cancellationToken;
                if (cancellationToken2 != null && cancellationToken2.tokenSource.isCancellationRequested()) {
                    return Task.TASK_CANCELLED;
                }
                boolean A1V = AnonymousClass000.A1V(callable.call());
                Task task2 = Task.TASK_NULL;
                return A1V ? task2.onSuccessTask(continuation, executor, null).onSuccessTask((Continuation) capture.value, executor, null) : task2;
            }
        };
        return makeVoid().continueWithTask((Continuation) capture.value, executor, null);
    }

    public Task continueWith(final Continuation continuation, final Executor executor, final CancellationToken cancellationToken) {
        boolean isCompleted;
        final bolts.TaskCompletionSource taskCompletionSource = new bolts.TaskCompletionSource();
        synchronized (this.lock) {
            isCompleted = isCompleted();
            if (!isCompleted) {
                this.continuations.add(new Continuation() { // from class: bolts.Task.10
                    @Override // bolts.Continuation
                    public Void then(Task task) {
                        Task.completeImmediately(taskCompletionSource, continuation, task, executor, cancellationToken);
                        return null;
                    }
                });
            }
        }
        if (isCompleted) {
            completeImmediately(taskCompletionSource, continuation, this, executor, cancellationToken);
        }
        return taskCompletionSource.task;
    }

    public Task continueWithTask(final Continuation continuation, final Executor executor, final CancellationToken cancellationToken) {
        boolean isCompleted;
        final bolts.TaskCompletionSource taskCompletionSource = new bolts.TaskCompletionSource();
        synchronized (this.lock) {
            isCompleted = isCompleted();
            if (!isCompleted) {
                this.continuations.add(new Continuation() { // from class: bolts.Task.11
                    @Override // bolts.Continuation
                    public Void then(Task task) {
                        Task.completeAfterTask(taskCompletionSource, continuation, task, executor, cancellationToken);
                        return null;
                    }
                });
            }
        }
        if (isCompleted) {
            completeAfterTask(taskCompletionSource, continuation, this, executor, cancellationToken);
        }
        return taskCompletionSource.task;
    }

    public Exception getError() {
        Exception exc;
        synchronized (this.lock) {
            exc = this.error;
            if (exc != null) {
                this.errorHasBeenObserved = true;
                UnobservedErrorNotifier unobservedErrorNotifier = this.unobservedErrorNotifier;
                if (unobservedErrorNotifier != null) {
                    unobservedErrorNotifier.task = null;
                    this.unobservedErrorNotifier = null;
                }
            }
        }
        return exc;
    }

    public Object getResult() {
        Object obj;
        synchronized (this.lock) {
            obj = this.result;
        }
        return obj;
    }

    public boolean isCancelled() {
        boolean z;
        synchronized (this.lock) {
            z = this.cancelled;
        }
        return z;
    }

    public boolean isCompleted() {
        boolean z;
        synchronized (this.lock) {
            z = this.complete;
        }
        return z;
    }

    public boolean isFaulted() {
        boolean A1T;
        synchronized (this.lock) {
            A1T = AnonymousClass000.A1T(getError());
        }
        return A1T;
    }

    public Task makeVoid() {
        return continueWithTask(new Continuation() { // from class: bolts.Task.3
            @Override // bolts.Continuation
            public Task then(Task task) {
                return task.isCancelled() ? Task.TASK_CANCELLED : task.isFaulted() ? Task.forError(task.getError()) : Task.TASK_NULL;
            }
        });
    }

    public Task onSuccess(final Continuation continuation, Executor executor, final CancellationToken cancellationToken) {
        return continueWithTask(new Continuation() { // from class: bolts.Task.12
            @Override // bolts.Continuation
            public Task then(Task task) {
                CancellationToken cancellationToken2 = cancellationToken;
                if (cancellationToken2 == null || !cancellationToken2.tokenSource.isCancellationRequested()) {
                    if (task.isFaulted()) {
                        return Task.forError(task.getError());
                    }
                    if (!task.isCancelled()) {
                        return task.continueWith(continuation);
                    }
                }
                return Task.TASK_CANCELLED;
            }
        }, executor, null);
    }

    public Task onSuccessTask(final Continuation continuation, Executor executor, final CancellationToken cancellationToken) {
        return continueWithTask(new Continuation() { // from class: bolts.Task.13
            @Override // bolts.Continuation
            public Task then(Task task) {
                CancellationToken cancellationToken2 = cancellationToken;
                if (cancellationToken2 == null || !cancellationToken2.tokenSource.isCancellationRequested()) {
                    if (task.isFaulted()) {
                        return Task.forError(task.getError());
                    }
                    if (!task.isCancelled()) {
                        return task.continueWithTask(continuation);
                    }
                }
                return Task.TASK_CANCELLED;
            }
        }, executor, null);
    }

    public boolean trySetCancelled() {
        boolean z;
        synchronized (this.lock) {
            z = false;
            if (!this.complete) {
                z = true;
                this.complete = true;
                this.cancelled = true;
                this.lock.notifyAll();
                runContinuations();
            }
        }
        return z;
    }

    public boolean trySetError(Exception exc) {
        synchronized (this.lock) {
            if (this.complete) {
                return false;
            }
            this.complete = true;
            this.error = exc;
            this.errorHasBeenObserved = false;
            this.lock.notifyAll();
            runContinuations();
            if (!this.errorHasBeenObserved && unobservedExceptionHandler != null) {
                this.unobservedErrorNotifier = new UnobservedErrorNotifier(this);
            }
            return true;
        }
    }

    public boolean trySetResult(Object obj) {
        boolean z;
        synchronized (this.lock) {
            z = false;
            if (!this.complete) {
                z = true;
                this.complete = true;
                this.result = obj;
                this.lock.notifyAll();
                runContinuations();
            }
        }
        return z;
    }

    public boolean waitForCompletion(long j, TimeUnit timeUnit) {
        boolean isCompleted;
        synchronized (this.lock) {
            if (!isCompleted()) {
                this.lock.wait(timeUnit.toMillis(j));
            }
            isCompleted = isCompleted();
        }
        return isCompleted;
    }

    public Task(boolean z) {
        if (z) {
            trySetCancelled();
        } else {
            trySetResult(null);
        }
    }

    public static Task cancelled() {
        return TASK_CANCELLED;
    }

    public static UnobservedExceptionHandler getUnobservedExceptionHandler() {
        return unobservedExceptionHandler;
    }

    public static Task whenAll(Collection collection) {
        if (collection.size() == 0) {
            return TASK_NULL;
        }
        final bolts.TaskCompletionSource taskCompletionSource = new bolts.TaskCompletionSource();
        final ArrayList A0i = AnonymousClass000.A0i();
        final Object A0F = AnonymousClass001.A0F();
        final AtomicInteger atomicInteger = new AtomicInteger(collection.size());
        final AtomicBoolean A0Z = C06920gn.A0Z();
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            ((Task) it.next()).continueWith(new Continuation() { // from class: bolts.Task.8
                @Override // bolts.Continuation
                public Void then(Task task) {
                    if (task.isFaulted()) {
                        synchronized (A0F) {
                            A0i.add(task.getError());
                        }
                    }
                    if (task.isCancelled()) {
                        A0Z.set(true);
                    }
                    if (atomicInteger.decrementAndGet() == 0) {
                        ArrayList arrayList = A0i;
                        if (arrayList.size() == 0) {
                            boolean z = A0Z.get();
                            bolts.TaskCompletionSource taskCompletionSource2 = taskCompletionSource;
                            if (z) {
                                taskCompletionSource2.setCancelled();
                                return null;
                            }
                            taskCompletionSource2.setResult(null);
                            return null;
                        }
                        if (arrayList.size() != 1) {
                            taskCompletionSource.setError(new AggregateException(String.format("There were %d exceptions.", AnonymousClass000.A1b(arrayList.size())), arrayList));
                            return null;
                        }
                        taskCompletionSource.setError((Exception) arrayList.get(0));
                    }
                    return null;
                }
            });
        }
        return taskCompletionSource.task;
    }

    public static Task whenAllResult(final Collection collection) {
        return whenAll(collection).onSuccess(new Continuation() { // from class: bolts.Task.7
            @Override // bolts.Continuation
            public List then(Task task) {
                if (collection.size() == 0) {
                    return Collections.emptyList();
                }
                ArrayList A0i = AnonymousClass000.A0i();
                Iterator it = collection.iterator();
                while (it.hasNext()) {
                    A0i.add(((Task) it.next()).getResult());
                }
                return A0i;
            }
        });
    }

    public static Task whenAny(Collection collection) {
        if (collection.size() == 0) {
            return TASK_NULL;
        }
        final bolts.TaskCompletionSource taskCompletionSource = new bolts.TaskCompletionSource();
        final AtomicBoolean A0Z = C06920gn.A0Z();
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            ((Task) it.next()).continueWith(new Continuation() { // from class: bolts.Task.6
                @Override // bolts.Continuation
                public Void then(Task task) {
                    if (A0Z.compareAndSet(false, true)) {
                        taskCompletionSource.setResult(task);
                        return null;
                    }
                    task.getError();
                    return null;
                }
            });
        }
        return taskCompletionSource.task;
    }

    public static Task whenAnyResult(Collection collection) {
        if (collection.size() == 0) {
            return TASK_NULL;
        }
        final bolts.TaskCompletionSource taskCompletionSource = new bolts.TaskCompletionSource();
        final AtomicBoolean A0Z = C06920gn.A0Z();
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            ((Task) it.next()).continueWith(new Continuation() { // from class: bolts.Task.5
                @Override // bolts.Continuation
                public Void then(Task task) {
                    if (A0Z.compareAndSet(false, true)) {
                        taskCompletionSource.setResult(task);
                        return null;
                    }
                    task.getError();
                    return null;
                }
            });
        }
        return taskCompletionSource.task;
    }

    public Task(Object obj) {
        trySetResult(obj);
    }

    public static Task call(Callable callable, CancellationToken cancellationToken) {
        return call(callable, IMMEDIATE_EXECUTOR, cancellationToken);
    }

    public static Task callInBackground(Callable callable, CancellationToken cancellationToken) {
        return call(callable, BACKGROUND_EXECUTOR, cancellationToken);
    }

    public static Task delay(long j, CancellationToken cancellationToken) {
        return delay(j, BoltsExecutors.INSTANCE.scheduled, cancellationToken);
    }

    public Task continueWhile(Callable callable, Continuation continuation) {
        return continueWhile(callable, continuation, IMMEDIATE_EXECUTOR, null);
    }

    public Task continueWith(Continuation continuation, CancellationToken cancellationToken) {
        return continueWith(continuation, IMMEDIATE_EXECUTOR, cancellationToken);
    }

    public Task continueWithTask(Continuation continuation, CancellationToken cancellationToken) {
        return continueWithTask(continuation, IMMEDIATE_EXECUTOR, cancellationToken);
    }

    public Task onSuccess(Continuation continuation, CancellationToken cancellationToken) {
        return onSuccess(continuation, IMMEDIATE_EXECUTOR, cancellationToken);
    }

    public Task onSuccessTask(Continuation continuation, CancellationToken cancellationToken) {
        return onSuccessTask(continuation, IMMEDIATE_EXECUTOR, cancellationToken);
    }

    public void waitForCompletion() {
        synchronized (this.lock) {
            if (!isCompleted()) {
                this.lock.wait();
            }
        }
    }

    public Task() {
    }

    public static Task call(Callable callable) {
        return call(callable, IMMEDIATE_EXECUTOR, null);
    }

    public static Task delay(long j) {
        return delay(j, BoltsExecutors.INSTANCE.scheduled, null);
    }

    public Task continueWhile(Callable callable, Continuation continuation, CancellationToken cancellationToken) {
        return continueWhile(callable, continuation, IMMEDIATE_EXECUTOR, cancellationToken);
    }

    public Task continueWith(Continuation continuation) {
        return continueWith(continuation, IMMEDIATE_EXECUTOR, null);
    }

    public Task continueWithTask(Continuation continuation) {
        return continueWithTask(continuation, IMMEDIATE_EXECUTOR, null);
    }

    public Task onSuccess(Continuation continuation) {
        return onSuccess(continuation, IMMEDIATE_EXECUTOR, null);
    }

    public Task onSuccessTask(Continuation continuation) {
        return onSuccessTask(continuation, IMMEDIATE_EXECUTOR, null);
    }

    public static Task call(Callable callable, Executor executor) {
        return call(callable, executor, null);
    }

    public Task continueWhile(Callable callable, Continuation continuation, Executor executor) {
        return continueWhile(callable, continuation, executor, null);
    }

    public Task continueWith(Continuation continuation, Executor executor) {
        return continueWith(continuation, executor, null);
    }

    public Task continueWithTask(Continuation continuation, Executor executor) {
        return continueWithTask(continuation, executor, null);
    }

    public Task onSuccess(Continuation continuation, Executor executor) {
        return onSuccess(continuation, executor, null);
    }

    public Task onSuccessTask(Continuation continuation, Executor executor) {
        return onSuccessTask(continuation, executor, null);
    }
}
