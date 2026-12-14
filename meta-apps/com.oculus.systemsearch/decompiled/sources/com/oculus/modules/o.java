package com.oculus.modules;

import com.oculus.h.a;
import java.util.List;
import java.util.concurrent.locks.ReentrantLock;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* loaded from: classes.dex */
final class o implements a.b {
    o() {
    }

    @Override // com.oculus.h.a.b
    public final void a(String str) {
        ReentrantReadWriteLock reentrantReadWriteLock;
        ReentrantReadWriteLock reentrantReadWriteLock2;
        LibraryModuleImpl libraryModuleImpl;
        ReentrantLock reentrantLock;
        ReentrantLock reentrantLock2;
        List list;
        LibraryModuleImpl libraryModuleImpl2;
        reentrantReadWriteLock = LibraryModuleImpl.mInstanceLock;
        reentrantReadWriteLock.readLock().lock();
        try {
            libraryModuleImpl = LibraryModuleImpl.mInstance;
            if (libraryModuleImpl != null) {
                libraryModuleImpl2 = LibraryModuleImpl.mInstance;
                libraryModuleImpl2.emitLibraryUpdate(str);
            } else {
                reentrantLock = LibraryModuleImpl.mLibraryChangeEventsLock;
                reentrantLock.lock();
                try {
                    list = LibraryModuleImpl.mLibraryChangeEvents;
                    list.add(str);
                } finally {
                    reentrantLock2 = LibraryModuleImpl.mLibraryChangeEventsLock;
                    reentrantLock2.unlock();
                }
            }
        } finally {
            reentrantReadWriteLock2 = LibraryModuleImpl.mInstanceLock;
            reentrantReadWriteLock2.readLock().unlock();
        }
    }
}
