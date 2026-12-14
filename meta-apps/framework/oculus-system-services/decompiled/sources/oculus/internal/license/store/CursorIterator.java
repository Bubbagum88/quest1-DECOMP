package oculus.internal.license.store;

import android.database.Cursor;
import java.io.Closeable;
import java.util.Iterator;
import java.util.NoSuchElementException;
import java.util.function.Function;

/* loaded from: classes.dex */
public class CursorIterator<T> implements Iterator, Closeable {
    Cursor cursor;
    Function<Cursor, ? extends T> f;

    public CursorIterator(Cursor cursor, Function<Cursor, ? extends T> function) {
        this.cursor = cursor;
        this.f = function;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return (this.cursor.isAfterLast() || this.cursor.isLast()) ? false : true;
    }

    @Override // java.util.Iterator
    public T next() {
        if (this.cursor.moveToNext()) {
            return this.f.apply(this.cursor);
        }
        throw new NoSuchElementException("end of cursor");
    }

    @Override // java.util.Iterator
    public void remove() {
        throw new UnsupportedOperationException("not supported");
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        this.cursor.close();
    }
}
