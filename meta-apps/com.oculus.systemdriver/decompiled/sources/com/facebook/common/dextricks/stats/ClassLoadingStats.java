package com.facebook.common.dextricks.stats;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicReference;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class ClassLoadingStats {
    private static final AtomicReference<ClassLoadingStats> sInstance = new AtomicReference<>();

    public abstract void decrementDexFileQueries();

    protected abstract int getClassLoadsAttempted();

    protected abstract int getClassLoadsFailed();

    protected abstract int getDexFileQueries();

    protected abstract int getIncorrectDfaGuesses();

    protected abstract int getLocatorAssistedClassLoads();

    public abstract void incrementClassLoadsAttempted();

    public abstract void incrementClassLoadsFailed();

    public abstract void incrementDexFileQueries(int i);

    public abstract void incrementIncorrectDfaGuesses();

    public abstract void incrementLocatorAssistedClassLoads();

    public static ClassLoadingStats getInstance() {
        if (sInstance.get() == null) {
            return new NullClassLoadingStats();
        }
        return sInstance.get();
    }

    public static ClassLoadingStats setInstance(ClassLoadingStats stats) {
        sInstance.getAndSet(stats);
        return stats;
    }

    public SnapshotStats getDifference(SnapshotStats stats) {
        return new SnapshotStats(getClassLoadsAttempted() - stats.classLoadsAttempted, getClassLoadsFailed() - stats.classLoadsFailed, getDexFileQueries() - stats.dexFileQueries, getLocatorAssistedClassLoads() - stats.locatorAssistedClassLoads, getIncorrectDfaGuesses() - stats.incorrectDfaGuesses);
    }

    public SnapshotStats getSnapShot() {
        return new SnapshotStats(getClassLoadsAttempted(), getClassLoadsFailed(), getDexFileQueries(), getLocatorAssistedClassLoads(), getIncorrectDfaGuesses());
    }

    public static class SnapshotStats {
        public final int classLoadsAttempted;
        public final int classLoadsFailed;
        public final int dexFileQueries;
        public final int incorrectDfaGuesses;
        public final int locatorAssistedClassLoads;

        public SnapshotStats(int classLoadsAttempted, int classLoadsFailed, int dexFileQueries, int locatorAssistedClassLoads, int incorrectDfaGuesses) {
            this.classLoadsAttempted = classLoadsAttempted;
            this.classLoadsFailed = classLoadsFailed;
            this.dexFileQueries = dexFileQueries;
            this.locatorAssistedClassLoads = locatorAssistedClassLoads;
            this.incorrectDfaGuesses = incorrectDfaGuesses;
        }

        public String toString() {
            return String.format("[ Class Load Attempts: %d, Class Loads Failed: %d, Dex Queries: %d, Locator-assisted Class Loads: %d, Incorrect DFA Guesses: %d ]", Integer.valueOf(this.classLoadsAttempted), Integer.valueOf(this.classLoadsFailed), Integer.valueOf(this.dexFileQueries), Integer.valueOf(this.locatorAssistedClassLoads), Integer.valueOf(this.incorrectDfaGuesses));
        }
    }

    private static class NullClassLoadingStats extends ClassLoadingStats {
        private NullClassLoadingStats() {
        }

        @Override // com.facebook.common.dextricks.stats.ClassLoadingStats
        protected int getClassLoadsAttempted() {
            return 0;
        }

        @Override // com.facebook.common.dextricks.stats.ClassLoadingStats
        protected int getClassLoadsFailed() {
            return 0;
        }

        @Override // com.facebook.common.dextricks.stats.ClassLoadingStats
        protected int getDexFileQueries() {
            return 0;
        }

        @Override // com.facebook.common.dextricks.stats.ClassLoadingStats
        protected int getIncorrectDfaGuesses() {
            return 0;
        }

        @Override // com.facebook.common.dextricks.stats.ClassLoadingStats
        protected int getLocatorAssistedClassLoads() {
            return 0;
        }

        @Override // com.facebook.common.dextricks.stats.ClassLoadingStats
        public void incrementClassLoadsAttempted() {
        }

        @Override // com.facebook.common.dextricks.stats.ClassLoadingStats
        public void incrementClassLoadsFailed() {
        }

        @Override // com.facebook.common.dextricks.stats.ClassLoadingStats
        public void incrementLocatorAssistedClassLoads() {
        }

        @Override // com.facebook.common.dextricks.stats.ClassLoadingStats
        public void incrementDexFileQueries(int increment) {
        }

        @Override // com.facebook.common.dextricks.stats.ClassLoadingStats
        public void decrementDexFileQueries() {
        }

        @Override // com.facebook.common.dextricks.stats.ClassLoadingStats
        public void incrementIncorrectDfaGuesses() {
        }
    }
}
