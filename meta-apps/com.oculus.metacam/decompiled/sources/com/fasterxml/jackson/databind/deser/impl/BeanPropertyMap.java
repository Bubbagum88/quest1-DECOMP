package com.fasterxml.jackson.databind.deser.impl;

import com.fasterxml.jackson.databind.deser.SettableBeanProperty;
import java.io.Serializable;
import java.util.Collection;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* loaded from: classes.dex */
public final class BeanPropertyMap implements Serializable, Iterable<SettableBeanProperty> {
    public final Bucket[] _buckets;
    public final int _hashMask;
    public int _nextBucketIndex;
    public final int _size;

    public static final class Bucket implements Serializable {
        public final int index;
        public final String key;
        public final Bucket next;
        public final SettableBeanProperty value;

        public Bucket(Bucket bucket, String str, SettableBeanProperty settableBeanProperty, int i) {
            this.next = bucket;
            this.key = str;
            this.value = settableBeanProperty;
            this.index = i;
        }
    }

    public static final class IteratorImpl implements Iterator<SettableBeanProperty> {
        public final Bucket[] _buckets;
        public Bucket _currentBucket;
        public int _nextBucketIndex;

        public IteratorImpl(Bucket[] bucketArr) {
            this._buckets = bucketArr;
            int length = bucketArr.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    break;
                }
                int i2 = i + 1;
                Bucket bucket = bucketArr[i];
                if (bucket != null) {
                    this._currentBucket = bucket;
                    i = i2;
                    break;
                }
                i = i2;
            }
            this._nextBucketIndex = i;
        }

        @Override // java.util.Iterator
        public boolean hasNext() {
            return this._currentBucket != null;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // java.util.Iterator
        public SettableBeanProperty next() {
            Bucket bucket = this._currentBucket;
            if (bucket != null) {
                Bucket bucket2 = bucket.next;
                while (bucket2 == null) {
                    int i = this._nextBucketIndex;
                    Bucket[] bucketArr = this._buckets;
                    if (i >= bucketArr.length) {
                        break;
                    }
                    this._nextBucketIndex = i + 1;
                    bucket2 = bucketArr[i];
                }
                this._currentBucket = bucket2;
                return bucket.value;
            }
            throw new NoSuchElementException();
        }

        @Override // java.util.Iterator
        public void remove() {
            throw new UnsupportedOperationException();
        }
    }

    public BeanPropertyMap(Collection<SettableBeanProperty> collection) {
        this._nextBucketIndex = 0;
        int size = collection.size();
        this._size = size;
        int i = 2;
        while (i < (size <= 32 ? size + size : size + (size >> 2))) {
            i += i;
        }
        this._hashMask = i - 1;
        Bucket[] bucketArr = new Bucket[i];
        for (SettableBeanProperty settableBeanProperty : collection) {
            String str = settableBeanProperty._propName;
            int hashCode = str.hashCode() & this._hashMask;
            Bucket bucket = bucketArr[hashCode];
            int i2 = this._nextBucketIndex;
            this._nextBucketIndex = i2 + 1;
            bucketArr[hashCode] = new Bucket(bucket, str, settableBeanProperty, i2);
        }
        this._buckets = bucketArr;
    }

    public BeanPropertyMap(Bucket[] bucketArr, int i, int i2) {
        this._nextBucketIndex = 0;
        this._buckets = bucketArr;
        this._size = i;
        this._hashMask = bucketArr.length - 1;
        this._nextBucketIndex = i2;
    }

    public BeanPropertyMap assignIndexes() {
        int i = 0;
        for (Bucket bucket : this._buckets) {
            while (bucket != null) {
                bucket.value.assignIndex(i);
                bucket = bucket.next;
                i++;
            }
        }
        return this;
    }

    public SettableBeanProperty find(String str) {
        Bucket bucket = this._buckets[str.hashCode() & this._hashMask];
        if (bucket == null) {
            return null;
        }
        if (bucket.key == str) {
            return bucket.value;
        }
        do {
            bucket = bucket.next;
            if (bucket == null) {
                for (Bucket bucket2 = bucket; bucket2 != null; bucket2 = bucket2.next) {
                    if (str.equals(bucket2.key)) {
                        return bucket2.value;
                    }
                }
                return null;
            }
        } while (bucket.key != str);
        return bucket.value;
    }

    public SettableBeanProperty[] getPropertiesInInsertionOrder() {
        SettableBeanProperty[] settableBeanPropertyArr = new SettableBeanProperty[this._nextBucketIndex];
        for (Bucket bucket : this._buckets) {
            for (; bucket != null; bucket = bucket.next) {
                settableBeanPropertyArr[bucket.index] = bucket.value;
            }
        }
        return settableBeanPropertyArr;
    }

    @Override // java.lang.Iterable
    public Iterator<SettableBeanProperty> iterator() {
        return new IteratorImpl(this._buckets);
    }

    public void remove(SettableBeanProperty settableBeanProperty) {
        String str = settableBeanProperty._propName;
        int hashCode = str.hashCode();
        Bucket[] bucketArr = this._buckets;
        int length = hashCode & (bucketArr.length - 1);
        Bucket bucket = null;
        boolean z = false;
        for (Bucket bucket2 = bucketArr[length]; bucket2 != null; bucket2 = bucket2.next) {
            if (z || !bucket2.key.equals(str)) {
                bucket = new Bucket(bucket, bucket2.key, bucket2.value, bucket2.index);
            } else {
                z = true;
            }
        }
        if (z) {
            bucketArr[length] = bucket;
            return;
        }
        throw new NoSuchElementException("No entry '" + settableBeanProperty + "' found, can't remove");
    }

    public void replace(SettableBeanProperty settableBeanProperty) {
        String str = settableBeanProperty._propName;
        int hashCode = str.hashCode();
        Bucket[] bucketArr = this._buckets;
        int length = hashCode & (bucketArr.length - 1);
        Bucket bucket = null;
        int i = -1;
        for (Bucket bucket2 = bucketArr[length]; bucket2 != null; bucket2 = bucket2.next) {
            if (i < 0 && bucket2.key.equals(str)) {
                i = bucket2.index;
            } else {
                bucket = new Bucket(bucket, bucket2.key, bucket2.value, bucket2.index);
            }
        }
        if (i >= 0) {
            bucketArr[length] = new Bucket(bucket, str, settableBeanProperty, i);
            return;
        }
        throw new NoSuchElementException("No entry '" + settableBeanProperty + "' found, can't replace");
    }

    public String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("Properties=[");
        int i = 0;
        for (SettableBeanProperty settableBeanProperty : getPropertiesInInsertionOrder()) {
            if (settableBeanProperty != null) {
                int i2 = i + 1;
                if (i > 0) {
                    sb.append(", ");
                }
                sb.append(settableBeanProperty._propName);
                sb.append('(');
                sb.append(settableBeanProperty._type);
                sb.append(')');
                i = i2;
            }
        }
        sb.append(']');
        return sb.toString();
    }

    public BeanPropertyMap withProperty(SettableBeanProperty settableBeanProperty) {
        Bucket[] bucketArr = this._buckets;
        int length = bucketArr.length;
        Bucket[] bucketArr2 = new Bucket[length];
        System.arraycopy(bucketArr, 0, bucketArr2, 0, length);
        String str = settableBeanProperty._propName;
        if (find(str) == null) {
            int hashCode = str.hashCode() & this._hashMask;
            Bucket bucket = bucketArr2[hashCode];
            int i = this._nextBucketIndex;
            int i2 = i + 1;
            this._nextBucketIndex = i2;
            bucketArr2[hashCode] = new Bucket(bucket, str, settableBeanProperty, i);
            return new BeanPropertyMap(bucketArr2, this._size + 1, i2);
        }
        BeanPropertyMap beanPropertyMap = new BeanPropertyMap(bucketArr2, length, this._nextBucketIndex);
        beanPropertyMap.replace(settableBeanProperty);
        return beanPropertyMap;
    }
}
