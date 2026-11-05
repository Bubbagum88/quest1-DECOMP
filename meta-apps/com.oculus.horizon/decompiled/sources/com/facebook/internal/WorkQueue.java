package com.facebook.internal;

import com.facebook.FacebookSdk;
import java.util.concurrent.Executor;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class WorkQueue {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public static final int DEFAULT_MAX_CONCURRENT = 8;
    public final Executor executor;
    public final int maxConcurrent;
    public WorkNode pendingJobs;
    public int runningCount;
    public WorkNode runningJobs;
    public final Object workLock;

    public interface WorkItem {
        boolean cancel();

        boolean isRunning();

        void moveToFront();
    }

    public class WorkNode implements WorkItem {
        public static final /* synthetic */ boolean $assertionsDisabled = false;
        public final Runnable callback;
        public boolean isRunning;
        public WorkNode next;
        public WorkNode prev;

        public WorkNode removeFromList(WorkNode workNode) {
            if (workNode == this && (workNode = this.next) == this) {
                workNode = null;
            }
            WorkNode workNode2 = this.next;
            workNode2.prev = this.prev;
            this.prev.next = workNode2;
            this.prev = null;
            this.next = null;
            return workNode;
        }

        public void verify(boolean z) {
        }

        public WorkNode(Runnable runnable) {
            this.callback = runnable;
        }

        public WorkNode addToList(WorkNode workNode, boolean z) {
            if (workNode == null) {
                this.prev = this;
                this.next = this;
                workNode = this;
            } else {
                this.next = workNode;
                WorkNode workNode2 = workNode.prev;
                this.prev = workNode2;
                workNode2.next = this;
                workNode.prev = this;
            }
            return z ? this : workNode;
        }

        @Override // com.facebook.internal.WorkQueue.WorkItem
        public boolean cancel() {
            synchronized (WorkQueue.this.workLock) {
                if (isRunning()) {
                    return false;
                }
                WorkQueue workQueue = WorkQueue.this;
                workQueue.pendingJobs = removeFromList(workQueue.pendingJobs);
                return true;
            }
        }

        @Override // com.facebook.internal.WorkQueue.WorkItem
        public void moveToFront() {
            synchronized (WorkQueue.this.workLock) {
                if (!isRunning()) {
                    WorkQueue workQueue = WorkQueue.this;
                    WorkNode workNodeRemoveFromList = removeFromList(workQueue.pendingJobs);
                    workQueue.pendingJobs = workNodeRemoveFromList;
                    workQueue.pendingJobs = addToList(workNodeRemoveFromList, true);
                }
            }
        }

        public Runnable getCallback() {
            return this.callback;
        }

        public WorkNode getNext() {
            return this.next;
        }

        @Override // com.facebook.internal.WorkQueue.WorkItem
        public boolean isRunning() {
            return this.isRunning;
        }

        public void setIsRunning(boolean z) {
            this.isRunning = z;
        }
    }

    private void startItem() {
        finishItemAndStartNew(null);
    }

    private void execute(final WorkNode workNode) {
        this.executor.execute(new Runnable() { // from class: com.facebook.internal.WorkQueue.1
            @Override // java.lang.Runnable
            public void run() {
                try {
                    workNode.callback.run();
                } finally {
                    WorkQueue.this.finishItemAndStartNew(workNode);
                }
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0034  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0019 A[Catch: all -> 0x003c, TryCatch #0 {, blocks: (B:6:0x0006, B:7:0x0013, B:9:0x0019, B:11:0x001d, B:12:0x0032), top: B:21:0x0006 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void finishItemAndStartNew(com.facebook.internal.WorkQueue.WorkNode r7) {
        /*
            r6 = this;
            java.lang.Object r5 = r6.workLock
            monitor-enter(r5)
            r4 = 1
            if (r7 == 0) goto L13
            com.facebook.internal.WorkQueue$WorkNode r0 = r6.runningJobs     // Catch: java.lang.Throwable -> L3c
            com.facebook.internal.WorkQueue$WorkNode r0 = r7.removeFromList(r0)     // Catch: java.lang.Throwable -> L3c
            r6.runningJobs = r0     // Catch: java.lang.Throwable -> L3c
            int r0 = r6.runningCount     // Catch: java.lang.Throwable -> L3c
            int r0 = r0 - r4
            r6.runningCount = r0     // Catch: java.lang.Throwable -> L3c
        L13:
            int r3 = r6.runningCount     // Catch: java.lang.Throwable -> L3c
            int r0 = r6.maxConcurrent     // Catch: java.lang.Throwable -> L3c
            if (r3 >= r0) goto L34
            com.facebook.internal.WorkQueue$WorkNode r2 = r6.pendingJobs     // Catch: java.lang.Throwable -> L3c
            if (r2 == 0) goto L32
            com.facebook.internal.WorkQueue$WorkNode r0 = r2.removeFromList(r2)     // Catch: java.lang.Throwable -> L3c
            r6.pendingJobs = r0     // Catch: java.lang.Throwable -> L3c
            com.facebook.internal.WorkQueue$WorkNode r1 = r6.runningJobs     // Catch: java.lang.Throwable -> L3c
            r0 = 0
            com.facebook.internal.WorkQueue$WorkNode r0 = r2.addToList(r1, r0)     // Catch: java.lang.Throwable -> L3c
            r6.runningJobs = r0     // Catch: java.lang.Throwable -> L3c
            int r0 = r3 + 1
            r6.runningCount = r0     // Catch: java.lang.Throwable -> L3c
            r2.isRunning = r4     // Catch: java.lang.Throwable -> L3c
        L32:
            monitor-exit(r5)     // Catch: java.lang.Throwable -> L3c
            goto L36
        L34:
            r2 = 0
            goto L32
        L36:
            if (r2 == 0) goto L3b
            r6.execute(r2)
        L3b:
            return
        L3c:
            r0 = move-exception
            monitor-exit(r5)     // Catch: java.lang.Throwable -> L3c
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.internal.WorkQueue.finishItemAndStartNew(com.facebook.internal.WorkQueue$WorkNode):void");
    }

    public WorkItem addActiveWorkItem(Runnable runnable, boolean z) {
        WorkNode workNode = new WorkNode(runnable);
        synchronized (this.workLock) {
            this.pendingJobs = workNode.addToList(this.pendingJobs, z);
        }
        finishItemAndStartNew(null);
        return workNode;
    }

    public void validate() {
        synchronized (this.workLock) {
            WorkNode workNode = this.runningJobs;
            if (workNode != null) {
                do {
                    workNode = workNode.next;
                } while (workNode != workNode);
            }
        }
    }

    public WorkQueue(int i, Executor executor) {
        this.workLock = AnonymousClass001.A00();
        this.runningJobs = null;
        this.runningCount = 0;
        this.maxConcurrent = i;
        this.executor = executor;
    }

    public WorkQueue(int i) {
        this(i, FacebookSdk.getExecutor());
    }

    public WorkItem addActiveWorkItem(Runnable runnable) {
        return addActiveWorkItem(runnable, true);
    }

    public WorkQueue() {
        this(8);
    }
}
